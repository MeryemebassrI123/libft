#include <string.h>
#include <stdio.h>
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
    size_t i;

    i = 0;
    while(i < n)
    {
        ((char *)dest)[i] = ((const char *)src)[i];
        i++;
    }
    return (dest);
}


int	main(void)
{
	void	*r;

	//r = ft_memcpy(NULL, NULL, 111);
	r = memcpy(NULL, NULL, 111);
	printf("%p\n", r);
	return (0);
}