/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilmajbou <ilmajbou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:26:22 by ilmajbou          #+#    #+#             */
/*   Updated: 2026/12/18 23:36:03 by ilmajbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		x;
	char	cc;

	cc = (char)c;
	x = 0;
	while (s[x] != '\0')
	{
		if (s[x] == cc)
			return ((char *)&s[x]);
		x++;
	}
	if (cc == '\0')
		return ((char *)&s[x]);
	return (NULL);
}
