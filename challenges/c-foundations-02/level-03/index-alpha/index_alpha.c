#include <unistd.h>

int main (int argc , char **argv)
{
    int i = 0;
    int count;

    if(argc == 2)
    {        
        while(argv[1][i])
        {
            if(argv[1][i] >= 'a' && argv[1][i] <= 'z')
                count = argv[1][i] - 'a';
            else if(argv[1][i] >= 'A' && argv[1][i] <= 'Z')
                count = argv[1][i] - 'A';
            else
                count = 1;
            while(count > 0)
            {
                write(1,&argv[1][i],1);
                count--;
            }
            i++;
        }
    }
    else
        write(1, "wrong number of arguments", 25);
    write(1,"\n",1);
    return(0);
}