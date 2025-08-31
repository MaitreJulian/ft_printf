/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_ptr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvenkata <jvenkata@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 14:37:22 by jvenkata          #+#    #+#             */
/*   Updated: 2025/03/27 15:34:13 by jvenkata         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ftprintf.h"

static int	len_ptr(uintptr_t nb)
{
	int	len;

	len = 0;
	while (nb != 0)
	{
		len++;
		nb /= 16;
	}
	return (len);
}

void	ft_putptr(uintptr_t ptr)
{
	if (ptr >= 16)
	{
		ft_putptr(ptr / 16);
		ft_putptr(ptr % 16);
	}
	else
	{
		if (ptr <= 9)
			ft_putchr((ptr + '0'));
		else
			ft_putchr((ptr - 10 + 'a'));
	}
}

int	ft_put_ptr(uintptr_t ptr)
{
	int	ptrlen;

	ptrlen = 0;
	if (ptr == 0)
		ptrlen += ft_putstr("(nil)");
	else
	{
		ptrlen += ft_putstr("0x");
		ft_putptr(ptr);
		ptrlen += len_ptr(ptr);
	}
	return (ptrlen);
}
