/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 15:35:29 by tmontezu          #+#    #+#             */
/*   Updated: 2025/11/15 17:59:55 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

typedef unsigned long long	t_long;

int							ft_printf(const char *s, ...);
int							chk_type(char c, va_list args);
int							printchr(char c);
int							printstr(char *s);
int							printnbr(int n);
int							unsnbr(unsigned int n);
int							printx(t_long n, t_long c, char *symbols);
int							printpointer(void *ptr);

#endif