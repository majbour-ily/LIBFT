/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilmajbou <ilmajbou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 19:40:19 by ilmjbou           #+#    #+#             */
/*   Updated: 2026/12/18 23:35:59 by ilmajbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_words(const char *str, char sep)
{
	int	count;
	int	x;

	x = 0;
	count = 0;
	while (str[x] != '\0')
	{
		if ((x == 0 && str[x] != sep)
			|| (x > 0 && str[x] != sep && str[x - 1] == sep))
			count++;
		x++;
	}
	return (count);
}

static int	ft_free(char **array, int filled)
{
	while (filled > 0)
	{
		filled--;
		free(array[filled]);
	}
	free(array);
	return (1);
}

static int	ft_fill_array(char **array, const char *str, char sep, int count)
{
	int		x;
	int		len;
	int		array_index;
	char	*word;

	x = 0;
	array_index = 0;
	while (array_index < count)
	{
		len = 0;
		while (str[x] != '\0' && str[x] == sep)
			x++;
		while (str[x] && str[x] != sep)
		{
			len++;
			x++;
		}
		word = malloc(sizeof(char) * (len + 1));
		if (!word)
			return (ft_free(array, array_index));
		ft_strlcpy(word, &str[x - len], len + 1);
		array[array_index++] = word;
	}
	return (0);
}

char	**ft_split(char const *s, char c)
{
	char	**array;
	int		words_count;

	if (!s)
		return (NULL);
	words_count = ft_count_words(s, c);
	array = malloc(sizeof(char *) * (words_count + 1));
	if (!array)
		return (NULL);
	array[words_count] = NULL;
	if (ft_fill_array(array, s, c, words_count))
		return (NULL);
	return (array);
}
