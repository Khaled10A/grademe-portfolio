#include <unistd.h>

int main(int argc,char **argv)
{
    int i ;
    int j ;

    if(argc == 3)
    {
        i = 0;
        j = 0;
        while(argv[1][i] && argv[2][j])
        {
            if (argv[1][i] == argv[2][j])
                i++;
            j++;
            
        }
        if (argv[1][i] == '\0')
            write(1,"yes\n",4);
        else
            write(1,"no\n",3);

    }
    else
       write(1,"wrong number of arguments\n",26);
    return(0);
}
