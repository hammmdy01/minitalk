/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hazali <hazali@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 16:24:22 by hazali            #+#    #+#             */
/*   Updated: 2025/11/10 16:53:34 by hazali           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*res;
	size_t	lens;
	size_t	i;
	size_t	j;

	if (!s)
		return (NULL);
	i = 0;
	j = 0;
	lens = ft_strlen(s);
	if (start >= lens)
		return (ft_strdup(""));
	if (len > ft_strlen(s + start))
		len = ft_strlen(s + start);
	res = (char *)malloc(sizeof(char) * (len + 1));
	if (!res)
		return (NULL);
	while (s[start])
	{
		if (j < len)
			res[j++] = s[start];
		start++;
	}
	res[j] = '\0';
	return (res);
}
/*#include <stdio.h>

int	main(void)
{
	char const *s = "0123456789";
	printf("%s", ft_substr(s, 9, 10));

}*/