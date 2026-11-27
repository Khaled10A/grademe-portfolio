#include <unistd.h>

void show_bits(unsigned char byte)
{
    int i = 7;
    while (i >= 0)
    {
        unsigned char mask = 1 << i;
        if (byte & mask)
            write(1,"1",1);
        else
            write(1,"0",1);
        i--;
    }
}