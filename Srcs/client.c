/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/05 13:53:07 by chbouthe          #+#    #+#             */
/*   Updated: 2023/09/05 13:54:24 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../Includes/minitalk.h"

int g_pause = 0;

void	handler(int signal)
{
	g_pause = 0;
	(void)signal;
}

void	send_bit(int pid, char c)
{
	int bit;

	bit = 0;
	while (bit < 8)
	{
		g_pause = 1;
		if (c & (1 << bit))
			kill(pid, SIGUSR2);
		else
			kill(pid, SIGUSR1);
		bit++;
		while (g_pause)
			usleep(10);
	}
}

int check_error(int argc, char **argv)
{
		if (argc > 1 && (argv[1][0] < '0' || argv[1][0] > '9'))
		{
			ft_printf("Erreur : Le PID doit être un nombre entre 0 et 9.\n");
			return(0);
		}
		if (argc < 2)
		{
			ft_printf("Erreur : Le PID n'est pas indique.\n");
			return(0);
		}

		if (argc < 3)
		{
			ft_printf("Erreur : Le message est manquant.\n");
			return(0);
		}

		if (argc > 3)
		{
			ft_printf("Erreur : N'oublie les guillemets.\n");
			return(0);
		}
		return(1);
}

int	main(int ac, char **av)
{
	int pid;
	char *msg;
	int i;

	pid = ft_atoi(av[1]);
	msg = av[2];
	i = 0;
	if (!check_error(ac, av))
		return (1);
	signal(SIGUSR1, handler);
	signal(SIGUSR2, handler);
	i = 0;
	while (msg[i])
	{
		send_bit(pid, msg[i]);
		i++;
	}
	ft_printf("msg ok\n");
	send_bit(pid, 0);
	return (0);
}
