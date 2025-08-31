/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ftprintf.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvenkata <jvenkata@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 15:47:55 by jvenkata          #+#    #+#             */
/*   Updated: 2025/03/27 15:34:53 by jvenkata         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FTPRINTF_H
# define FTPRINTF_H
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdint.h>
# define BASE "0123456789"
# define BASE1 "0123456789abcdef"
# define BASE2 "0123456789ABCDEF"

int	ft_putchr(int c);
int	ft_putstr(char *str);
int	ft_put_ptr(uintptr_t ptr);
int	ft_hex_putnbr(unsigned int nb, int c);
int	ft_putnbr(int nb);
int	ft_putnbr_u(unsigned int nb);
int	ft_printf_format(va_list args, int c);
int	ft_printf(const char *format, ...);
#endif