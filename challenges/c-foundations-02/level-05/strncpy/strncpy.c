
#include <stddef.h>

char *gm_strncpy(char *dst, const char *src, size_t n)
{
    size_t i = 0;

    while ( n > i && src[i] != '\0')
    {
        dst[i] = src[i];
        i++;
    }
    while ( n > i )
    {
        dst[i] = '\0';
        i++;
    }
    return (dst);
}