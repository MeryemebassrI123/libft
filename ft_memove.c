void	*ft_memmove(void *dest, const void *src, size_t n)
{
    size_t i ;

    if (dest > src)
    {
        i = n;
        while ( i > 0)
        {
            i--;
            ((char *)dest)[i] = ((const char *)src)[i];
        }
    }
    else
{
	i = 0;
	while (i < n)
	{
		((char *)dest)[i] = ((const char *)src)[i];
		i++;
	}
}
    return (dest);
}


