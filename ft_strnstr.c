/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilmajbou <ilmajbou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:14:12 by ilmajbou          #+#    #+#             */
/*   Updated: 2026/12/15 17:52:30 by ilmajbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	x;
	size_t	y;

	if (little[0] == '\0')
		return ((char *)big);
	x = 0;
	while (x < len && big[x] != '\0')
	{
		y = 0;
		while (x + y < len && little[y] != '\0' && little[y] == big[x + y])
			y++;
		if (little[y] == '\0' && x < len)
			return ((char *)&big[x]);
		x++;
	}
	return (NULL);
}
