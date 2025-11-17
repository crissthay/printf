/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printx.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 15:35:34 by tmontezu          #+#    #+#             */
/*   Updated: 2025/11/15 17:59:13 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	printx(t_long n, t_long c, char *symbols)
{
	int	count;

	count = 0;
	if (n >= c)
		count += printx(n / c, c, symbols);
	count += printchr(symbols[n % c]);
	return (count);
}
