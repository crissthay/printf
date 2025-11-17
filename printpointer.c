/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printpointer.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 16:43:10 by tmontezu          #+#    #+#             */
/*   Updated: 2025/11/15 17:32:03 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	printpointer(void *ptr)
{
	unsigned long	n;
	int				count;

	count = 0;
	n = (unsigned long)ptr;
	if (!ptr)
	{
		count += write(1, "(nil)", 5);
		return (count);
	}
	count += write(1, "0x", 2);
	count += printx(n, 16, "0123456789abcdef");
	return (count);
}
