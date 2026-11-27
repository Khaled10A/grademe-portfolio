#include <unistd.h>

int main(int argc ,char **argv)
{
    int i = 0;

    if (argc == 2)
    {
        while (argv[1][i] == ' ' || argv[1][i] == '\t')
            i++;
        while(argv[1][i])
        {
            if (argv[1][i] != ' ' && argv[1][i] != '\t')
            {
                    write(1,&argv[1][i],1);
                    i++;    
            }
            else
            {
                while(argv[1][i] == ' ' || argv[1][i] == '\t')
                    i++;
                
                if(argv[1][i])
                    write(1," ",1);
            }
        }
    } 
    else
    {
         write(1,"wrong number of arguments\n",26);
         return(0);
    }
   write(1, "\n", 1);
   return(0);
}