#include <unistd.h>

void put_number(int n)
{
    char c;
    if(n < 0)
    {
          write(1,"-",1);
          n = -n;
    }
    if(n >=10)
        put_number(n / 10);
    c = n % 10 + '0';
    write(1,&c,1);
}