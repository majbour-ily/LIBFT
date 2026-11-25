/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilmajbou <ilmajbou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 15:35:40 by ilmajbou          #+#    #+#             */
/*   Updated: 2026/10/28 12:35:15 by ilmajbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_sep(char c, char charset)
{
	if (c == charset)
		return (1);
	return (0);
}

static int	count_words(char const *str, char charset)
{
	int	x;
	int	count;

	x = 0;
	count = 0;
	while (str[x] != '\0')
	{
		while (str[x] != '\0' && is_sep(str[x], charset))
			x++;
		if (str[x] != '\0')
		{
			count++;
			while (str[x] != '\0' && !is_sep(str[x], charset))
				x++;
		}
	}
	return (count);
}

static char	*alloc_word(char const *str, char charset)
{
	char	*word;
	int	x;
	int	len;

	len = 0;
	while (str[len] != '\0' && !is_sep(str[len], charset))
		len++;
	word = (char *)malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	x = 0;
	while (x < len)
	{
		word[x] = str[x];
		x++;
	}
	word[x] = '\0';
	return (word);
}

static void free_array(char **arr, int y)
{
	
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	int	x;
	int	y;

	arr = (char **)malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!arr)
		return (NULL);
	x = 0;
	y = 0;
	while (s[x] != '\0')
	{
		while (s[x] != '\0' && is_sep(s[x], c))
			x++;
		if (s[x] != '\0')
		{
			arr[y++] = alloc_word(&s[x], c);
			if (arr[y] == NULL)
				
			while (s[x] != '\0' && !is_sep(s[x], c))
				x++;
		}
	}
	arr[y] = NULL;
	return (arr);
}
int main()
{
	ft_split("ilyas majbour 1337 student", ',');
}