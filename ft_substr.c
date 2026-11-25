/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilmajbou <ilmajbou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 20:30:31 by ilmajbou          #+#    #+#             */
/*   Updated: 2026/10/27 14:49:27 by ilmajbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t			x;
	size_t			l;
	unsigned char	*substring;

	if (!s)
		return (NULL);
	l = ft_strlen(s);
	if (l <= start)
		len = 0;
	else if (len > l - start)
		len = l - start;
	substring = malloc(len + 1);
	if (!substring)
		return (NULL);
	x = 0;
	while (x < len)
	{
		substring[x] = s[start + x];
		x++;
	}
	substring[x] = '\0';
	return (substring);
}
