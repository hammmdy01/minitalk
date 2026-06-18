/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hazali <hazali@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 14:34:52 by hazali            #+#    #+#             */
/*   Updated: 2025/11/13 15:45:20 by hazali           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "../libft/libft.h"
# include <stdarg.h>
# include <stdio.h>

int		ft_handle_format(char c, va_list args);
int		ft_printf(const char *format, ...);
int		ft_putchar(char c);
int		ft_putstr(char *str);
int		ft_putptn(void *ptn);
void	ft_putnbr_base(unsigned long nbr, char *base, int *count);
int		is_base_good(char *base);
int		ft_putnbr(int n);
void	ft_putnbrchar(int n, int *count);
int		ft_putunbr(unsigned int n);
void	ft_putunbrchar(unsigned int n, int *count);
void	ft_putint_base(unsigned int nbr, char *base, int *count);
int		ft_puthexlow(int n);
int		ft_puthexup(int n);
int		ft_putpercent(char c);

#endif