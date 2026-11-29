
#include <unistd.h>


int is_prime(int num)
{
    int i;

    if(num <= 1)
        return(0);
    i = 2;
    while(num > i)
    {
        if( num % i == 0 )
            return(0);
        i++;
    }
    return(1);
}
int ft_atoi(char *str)
{
    int i = 0;
    int result = 0;

    
    if (str[0] == '\0')
        return (0);

    while(str[i] && (str[i] >= '0' && str[i] <= '9'))
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    if(str[i] != '\0' || result == 0 )
        return(-1);

    return(result);
}

void ft_putnbr(int n)
{
    char c;
    if(n < 0)
    {
          write(1,"-",1);
          n = -n;
    }
    if(n >=10)
        ft_putnbr(n / 10);
    c = n % 10 + '0';
    write(1,&c,1);
}

int main(int argc , char **argv)
{
    int a;
    int sum = 0;
    int i;

    if(argc == 2)
    {
        a = ft_atoi(argv[1]);
        
        if(a == -1)
        {
            write(1,"0\n",2);
            return(0);
        }
        i = 2;
        while(a >= i)
        {
            if(is_prime(i))
                sum +=i;
            i++;
        }
        ft_putnbr(sum);
        write(1,"\n",1);

    }
    else
    { 
        write(1,"0",1);        
        write(1,"\n",1);
    }
    return(0);
}