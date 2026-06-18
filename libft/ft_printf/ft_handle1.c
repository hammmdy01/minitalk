/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hazali <hazali@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 14:50:31 by hazali            #+#    #+#             */
/*   Updated: 2025/11/13 15:45:09 by hazali           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	int	count;

	count = 0;
	ft_putnbrchar(n, &count);
	return (count);
}

int	ft_putunbr(unsigned int n)
{
	int	count;

	count = 0;
	ft_putunbrchar((unsigned int)n, &count);
	return (count);
}

int	ft_puthexlow(int n)
{
	int	count;

	count = 0;
	ft_putint_base(n, "0123456789abcdef", &count);
	return (count);
}

int	ft_puthexup(int n)
{
	int	count;

	count = 0;
	ft_putint_base(n, "0123456789ABCDEF", &count);
	return (count);
}

int	ft_putpercent(char c)
{
	if (c == '%')
	{
		ft_putchar('%');
		return (1);
	}
	return (0);
}
