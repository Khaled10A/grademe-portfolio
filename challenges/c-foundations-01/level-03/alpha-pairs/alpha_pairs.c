#include <unistd.h>

void alpha_pairs(void)
{   
int i = 0;
char c = 'a';
char out ;
    while( c <= 'z')
    {
         out = c;

        if(i % 2 != 0)
            out = c - 32;
        write(1,&out,1);
        write(1,&out,1);
        
        c++;
        i++;
    }
    write(1,"\n",1);
}

int main(void)
{
    alpha_pairs();
    return (0);
}