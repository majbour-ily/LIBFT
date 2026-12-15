#include "libft.h"
#include <stdio.h>

// <strmapi>
// static char	to_alt_upper(unsigned int i, char c)
// {
// 	if (i % 2 == 0 && c >= 'a' && c <= 'z')
// 		return (c - 32);
// 	return (c);
// }

// <striteri>
// static void	to_alt_upper(unsigned int i, char *c)
// {
// 	if (i % 2 == 0 && *c >= 'a' && *c <= 'z')
// 		*c -= 32;
// }

int main(void)
{
	// <memmove>
	// char dest[] = "0000 campus rabat";
    // char str[] = "1337 Network";
    // printf("%s", (char *)ft_memmove(dest, str, 4));

	// <memcpy>
	// char dest[] = "0000 campus rabat";
    // char str[] = "1337 Network";
    // printf("%s", (char *)ft_memcpy(dest, str, 4));

	// <split>
    // char	*strs[6] = {".salam.....ana...ilyas..", NULL, "", "   ", "   hello   42   ", "hello"};
	// char	seps[6] = {'.', ' ', ' ', ' ', ' ', '\0'};
	// char	**res;
	//
    // int i = 0;
	// while (i < 6)
	// {
	// 	res = ft_split(strs[i], seps[i]);
	// 	printf("test%d:\n", i + 1);
	// 	int x = 0;
	// 	while (res && res[x])
	// 		printf("  %s\n", res[x++]);
    //     i++;
	// }

    // <itoa>
    // printf("0      -> %s\n", ft_itoa(0));
	// printf("-42    -> %s\n", ft_itoa(-42));
	// printf("42     -> %s\n", ft_itoa(42));
	// printf("MIN    -> %s\n", ft_itoa(-2147483648));
	// printf("MAX    -> %s\n", ft_itoa(2147483647));*/

	// <strmapi>
	// char	*res;
	// res = ft_strmapi("salam ilyas", to_alt_upper);
	// printf("result : %s\n", res);
	// free(res);
	// res = ft_strmapi("", to_alt_upper);
	// printf("empty  : \"%s\"\n", res);
	// free(res);
	// printf("null   : %p\n", (void *)ft_strmapi(NULL, to_alt_upper));

	// <striteri>
	// char	str[] = "salam ilyas";
	// char	empty[] = "";
	// printf("before : %s\n", str);
	// ft_striteri(str, to_alt_upper);
	// printf("after  : %s\n", str);
	// ft_striteri(empty, to_alt_upper);
	// printf("empty  : \"%s\"\n", empty);
	// ft_striteri(NULL, to_alt_upper);
	// ft_striteri(str, NULL);
	// printf("nulls  : OK (no crash)\n");

	// <memset>
	// typedef struct s_list{
	// char s1;
	// int i1;
	// char s2;
	// } t_list;

	// t_list mem;
	// unsigned char  *pstr = &mem;
	// pstr = pstr +  8;
	// ft_memset(pstr, 'b', 1);

	// int x = 42;
    // char str[] = "1337 Network";
    // printf("%s", (char *)ft_memset(str, 'x', 4));

    return (0);
}
