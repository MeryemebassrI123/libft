void	*ft_memset(void *s, int c, size_t n)
{
    size_t  i;
    unsigned char *p;
    i = 0;
    p = (unsigned char *) s;
    while (p[i] && i < n)
    {
        p[i] = c;
        i++;
    }
    return (s);
}

ft_memset(s, 0, n);