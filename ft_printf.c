/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvenkata <jvenkata@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 16:22:52 by jvenkata          #+#    #+#             */
/*   Updated: 2025/03/27 15:33:46 by jvenkata         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ftprintf.h"

int	ft_printf_format(va_list args, int c)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putchr(va_arg(args, int));
	else if (c == 's')
		count += ft_putstr(va_arg(args, char *));
	else if (c == 'p')
		count += ft_put_ptr(va_arg(args, uintptr_t));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg(args, int));
	else if (c == 'u')
		count += ft_putnbr_u(va_arg(args, unsigned int));
	else if (c == 'x' || c == 'X')
		count += ft_hex_putnbr(va_arg(args, unsigned int), c);
	else if (c == '%')
		count += ft_putchr('%');
	return (count);
}

int	ft_printf_to_format(int count, va_list args, const char *format)
{
	int	temp;
	int	i;

	i = 0;
	temp = 0;
	while (format[i] != '\0')
	{
		if (format[i] != '%')
			count += write(1, &format[i], 1);
		else
		{
			i++;
			temp = ft_printf_format(args, format[i]);
			count += temp;
		}
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		count;
	va_list	args;

	if (!format)
		return (-1);
	count = 0;
	va_start(args, format);
	count = ft_printf_to_format(count, args, format);
	return (count);
}
