/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hazali <hazali@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 16:04:13 by hazali            #+#    #+#             */
/*   Updated: 2025/11/13 16:04:44 by hazali           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putunbrchar(unsigned int n, int *count)
{
	unsigned int	num;

	num = n;
	if (num >= 10)
	{
		ft_putunbrchar((num / 10), count);
		ft_putunbrchar((num % 10), count);
	}
	else
	{
		(*count)++;
		ft_putchar(num + '0');
	}
}
