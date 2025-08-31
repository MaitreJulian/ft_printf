/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils_nb.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvenkata <jvenkata@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/03 14:15:24 by jvenkata          #+#    #+#             */
/*   Updated: 2025/03/27 15:34:06 by jvenkata         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ftprintf.h"

int	ft_putnbr(int nb)
{
	int		count;
	int		temp;

	count = 0;
	if (nb == 0)
	{
		count += write(1, &BASE[nb], 1);
		return (1);
	}
	if (nb < 0)
	{
		if (nb == -2147483648)
			return (write(1, "-2147483648", 11));
		nb = -nb;
		count += write(1, "-", 1);
	}
	if (nb >= 10)
		count += ft_putnbr(nb / 10);
	temp = nb % 10;
	count += write(1, &BASE[temp], 1);
	return (count);
}

int	ft_putnbr_u(unsigned int nb)
{
	int	count;
	int	temp;

	count = 0;
	if (nb == 0)
	{
		count += write(1, &BASE[nb], 1);
		return (1);
	}
	if (nb >= 10)
		count = ft_putnbr(nb / 10);
	temp = nb % 10;
	count += write(1, &BASE[temp], 1);
	return (count);
}
