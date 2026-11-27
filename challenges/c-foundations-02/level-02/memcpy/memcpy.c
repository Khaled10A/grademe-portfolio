#include <stddef.h>

void *gm_memcpy(void *dst, const void *src, size_t n)
{
    size_t i = 0 ;
    const unsigned char *s = (const unsigned char *)src;
    unsigned char *d = (unsigned char *)dst;
 
    if (n == 0)
        return(dst);
    while ( n > 0)
    {
        d[i] = s[i];
        i++;
        n--;
    }
    return (dst);
}
