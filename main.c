#include "libft.h"
#include <stdio.h>

int main()
{
    // <split>
    char    **res;
    int     x;

    res = ft_split(".salam.....ana...ilyas..", '.');
    printf("test1:\n");
    x = 0;
    while (res != NULL && res[x] != NULL)
    {
        printf("%s\n", res[x]);
        x++;
    }
    res = ft_split(NULL, ' ');
    printf("test2:\n");
    x = 0;
    while (res != NULL && res[x] != NULL)
    {
        printf("%s\n", res[x]);
        x++;
    }
    res = ft_split("", ' ');
    printf("test3:\n");
    x = 0;
    while (res != NULL && res[x] != NULL)
    {
        printf("%s\n", res[x]);
        x++;
    }
    res = ft_split("   ", ' ');
    printf("test4:\n");
    x = 0;
    while (res != NULL && res[x] != NULL)
    {
        printf("%s\n", res[x]);
        x++;
    }
    res = ft_split("   hello   42   ", ' ');
    printf("test5:\n");
    x = 0;
    while (res != NULL && res[x] != NULL)
    {
        printf("%s\n", res[x]);
        x++;
    }
    res = ft_split("hello", '\0');
    printf("test6:\n");
    x = 0;
    while (res != NULL && res[x] != NULL)
    {
        printf("%s\n", res[x]);
        x++;
    }
    
    return (0);
}