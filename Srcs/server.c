/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/15 20:48:38 by chbouthe          #+#    #+#             */
/*   Updated: 2023/09/05 14:20:08 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../Includes/minitalk.h"

void	bit_handler(int signal, siginfo_t *info)
{
	static int 		bit = 0;
	static unsigned char c = 0;
	static char		*chaine = NULL;

	if (signal == SIGUSR2)
		c |= (1 << bit);
	bit++;
	if (bit == 8)
	{
		chaine = ft_strjoin_char(chaine, c);
		if (c == 0 && chaine)
		{
			ft_printf("%s\n", chaine);
			free(chaine);
			chaine = NULL;
		}
		c = 0;
		bit = 0;
	}
	kill(info->si_pid,SIGUSR1);
}

int main()
{
	int	pid;
	struct sigaction sa;
	
	pid = getpid();
	ft_printf("PID : %d\n", pid);
	sa.sa_sigaction = (void *)bit_handler;
	sa.sa_flags = SA_SIGINFO;
	sigaction(SIGUSR1, &sa, NULL);
	sigaction(SIGUSR2, &sa, NULL);
	while(1)
	{
		pause();
	}
	return(0);
}
