#include <unistd.h>

int main(int argc , char **argv)
{   
    int i = 0;
    int j = 0;
    if (argc == 2)
    {   
        while(argv[1][i])
            i++;
        i = i - 1;
        while(argv[1][i] == ' ' || argv[1][i] == '\t')
            i--;
        if( i < 0)
        { 
            write(1, "\n", 1);
            return (0);
        }
        while(argv[1][i] != ' ' && argv[1][i] != '\t' && argv[1][i])
            i--;
        i = i + 1;
        j = i;
        while(argv[1][j] != ' ' && argv[1][j] != '\t' && argv[1][j])
        {
            write(1,&argv[1][j],1);
            j++;
        }

    }
    else
        write(1, "wrong number of arguments", 25);
    write(1, "\n", 1);
    return(0);
}