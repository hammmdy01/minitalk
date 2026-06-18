/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hazali <hazali@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 19:27:06 by hazali            #+#    #+#             */
/*   Updated: 2025/11/13 16:04:29 by hazali           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_strlen1(char *str)
{
	int	c;

	c = 0;
	while (*str)
	{
		str++;
		c++;
	}
	return (c);
}

void	ft_putnbr_base(unsigned long nbr, char *base, int *count)
{
	unsigned long	num;
	size_t			len;

	if (is_base_good(base) == 1)
	{
		len = ft_strlen1(base);
		num = nbr;
		if (num >= len)
		{
			ft_putnbr_base(num / len, base, count);
			ft_putnbr_base(num % len, base, count);
		}
		else
		{
			(*count)++;
			ft_putchar(base[num]);
		}
	}
}

void	ft_putint_base(unsigned int nbr, char *base, int *count)
{
	unsigned int	num;
	size_t			len;

	if (is_base_good(base) == 1)
	{
		len = ft_strlen1(base);
		num = nbr;
		if (num >= len)
		{
			ft_putnbr_base(num / len, base, count);
			ft_putnbr_base(num % len, base, count);
		}
		else
		{
			(*count)++;
			ft_putchar(base[num]);
		}
	}
}

int	is_base_good(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '-' || base[i] == '+' || ft_strlen1(base) < 2
			|| (base[i] >= 9 && base[i] <= 13) || base[i] == 32)
			return (0);
		i++;
	}
	i = 0;
	while (base[i])
	{
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j++])
				return (0);
		}
		i++;
	}
	return (1);
}

void	ft_putnbrchar(int n, int *count)
{
	size_t	num;

	num = n;
	if (n < 0)
	{
		num = -num;
		(*count)++;
		ft_putchar('-');
	}
	if (num >= 10)
	{
		ft_putnbrchar((num / 10), count);
		ft_putnbrchar((num % 10), count);
	}
	else
	{
		(*count)++;
		ft_putchar(num + '0');
	}
}
