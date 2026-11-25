/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilmajbou <ilmajbou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 01:28:50 by ilmajbou          #+#    #+#             */
/*   Updated: 2026/10/27 14:51:45 by ilmajbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t		len;
	char		*dest;

	if (s == NULL)
		return (NULL);
	len = ft_strlen(s) + 1;
	dest = ft_calloc(len, sizeof(char));
	if (!dest)
		return (NULL);
	ft_memcpy(dest, s, len);
	return (dest);
}
/*
#include <stdio.h>
int main()
{
	printf("%s", ft_strdup("hello 1337 students"));
}
*/
