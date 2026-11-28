#include <unistd.h>

int		ft_atoi(char *str)
{
    int i = 0;
    int sign = 1;
    int n = 0;
    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }
    else if(str[i] == '+')
        i++;
    while(str[i])
    {
        n = n * 10 + (str[i] - '0');
        i++;
    }
    return (n * sign);
}
void	ft_putnbr_unsigned(unsigned int n)
{
    if(n >= 10)
        ft_putnbr_unsigned(n / 10);
    char c = (n % 10) + '0';
    write(1,&c,1);
}
void ft_putnbr(int n)
{
    unsigned int nb;

    if (n < 0)
    {
        write(1, "-", 1);
        nb = 0u - (unsigned int)n;
    }
    else
        nb = n;
    ft_putnbr_unsigned(nb);
}

int main (int argc, char **argv)
{
    int i = 1;
    int sum = 0;

    while(i < argc)
    {
        sum += ft_atoi(argv[i]);
        i++;
    }
    ft_putnbr(sum);
    write(1,"\n",1);
    return(0);
}