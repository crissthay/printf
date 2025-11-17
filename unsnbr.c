/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   unsnbr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tmontezu <tmontezu@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 20:46:32 by tmontezu          #+#    #+#             */
/*   Updated: 2025/11/15 17:27:37 by tmontezu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	unsnbr(unsigned int n)
{
	int		count;
	char	c;

	count = 0;
	if (n >= 10)
		count += unsnbr(n / 10);
	c = (n % 10) + '0';
	write(1, &c, 1);
	count++;
	return (count);
}
/* int	main(void)
{
	unsnbr(-11);
}  */