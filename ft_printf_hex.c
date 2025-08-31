/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvenkata <jvenkata@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 13:53:59 by jvenkata          #+#    #+#             */
/*   Updated: 2025/03/27 15:34:02 by jvenkata         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ftprintf.h"

int	ft_hex_putnbr(unsigned int nb, int c)
{
	int		count;
	int		temp;

	count = 0;
	if (nb == 0)
	{
		count += write(1, &BASE1[nb], 1);
		return (1);
	}
	if (nb >= 16)
		count += ft_hex_putnbr(nb / 16, c);
	temp = nb % 16;
	if (c == 'x')
		count += write(1, &BASE1[temp], 1);
	else if (c == 'X')
		count += write(1, &BASE2[temp], 1);
	return (count);
}
