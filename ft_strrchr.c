/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilmajbou <ilmajbou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:34:19 by ilmajbou          #+#    #+#             */
/*   Updated: 2026/12/15 17:52:33 by ilmajbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		x;
	char	cc;

	cc = (char)c;
	x = 0;
	while (s[x] != '\0')
		x++;
	while (x >= 0)
	{
		if (s[x] == cc)
			return ((char *)&s[x]);
		x--;
	}
	return (NULL);
}
