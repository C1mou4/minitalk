/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/10 18:25:00 by chbouthe          #+#    #+#             */
/*   Updated: 2023/09/02 15:30:08 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFTPRINTF_H
# define LIBFTPRINTF_H

# include <ctype.h>
# include <stdio.h>
# include <stdlib.h>
# include <strings.h>
# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *c, ...);
int	ft_putnbr(int nbr);
int	ft_str(const char *str);
int	ft_function_part1(const char c, va_list *ap);
int	ft_char(const char c);
int	ft_un_putnbr(unsigned int nbr);
int	ft_putnbr_recur(unsigned int nbr);
int	ft_hexadecimale(unsigned int n, char c);
int	ft_putptr(unsigned long n);
int	ft_putnbrhexlo(unsigned long n);

#endif
