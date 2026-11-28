#include <unistd.h>

int	main(int argc, char **argv)
{
	int i = 0;
    int arg_count = argc -1;
    if (argc == 1)
    {   
        write(1, "wrong number of arguments\n",26);
        return(0);
    }
    while(argv[arg_count][i])
        i++;
    write(1,argv[arg_count],i);
    write(1,"\n",1);
	return (0);
}
