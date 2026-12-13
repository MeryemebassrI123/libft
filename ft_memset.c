#include "libft.h" 
#include <stdio.h> 


void *ft_memset(void *s, int c,size_t n)
{
    size_t i;

    i = 0;
    while (i < n)
    {
        ((char *)s)[i] = c; 
        i++;
    }
    return (s);
}

int main ()
{

    char u[3];
    u[0] = 'y';
    u[1] = 'a';
    u[2] = 'w';

    ft_memset(u,-1 , 1);
    printf("%s", u);
    return 0;
}