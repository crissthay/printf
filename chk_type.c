/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chk_type.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 19:33:23 by tmontezu          #+#    #+#             */
/*   Updated: 2025/11/15 17:28:36 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	chk_type(char c, va_list args)
{
	if (c == 'c')
		return (printchr(va_arg(args, int)));
	else if (c == 's')
		return (printstr(va_arg(args, char *)));
	else if (c == 'd')
		return (printnbr(va_arg(args, int)));
	else if (c == 'i')
		return (printnbr(va_arg(args, int)));
	else if (c == 'u')
		return (unsnbr(va_arg(args, unsigned int)));
	else if (c == 'x')
		return (printx(va_arg(args, unsigned int), 16, "0123456789abcdef"));
	else if (c == 'X')
		return (printx(va_arg(args, unsigned int), 16, "0123456789ABCDEF"));
	else if (c == 'p')
		return (printpointer(va_arg(args, void *)));
	else if (c == '%')
		return (write(1, "%", 1));
	return (0);
}
