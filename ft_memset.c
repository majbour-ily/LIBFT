/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilmajbou <ilmajbou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 13:00:54 by ilmajbou          #+#    #+#             */
/*   Updated: 2026/12/18 23:35:38 by ilmajbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			x;
	unsigned char	*str;

	str = (unsigned char *)s;
	x = 0;
	while (x < n)
	{
		str[x] = c;
		x++;
	}
	return (s);
}
/*
typedef struct s_list{
	char s1;
	int i1;
	char s2;
} t_list;
#include <stdio.h>
int main()
{
	t_list mem;
	unsigned char  *pstr = &mem;
	pstr = pstr +  8;
	ft_memset(pstr, 'b', 1);

	int x = 42;
    char str[] = "1337 Network";
    printf("%s", (char *)ft_memset(str, 'x', 4));
}
*/
