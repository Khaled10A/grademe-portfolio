#include <unistd.h>

void ft_putnbr(int n)
{
    if (n >= 10)
        ft_putnbr(n / 10);
    char c = (n % 10) + '0';
    write(1, &c, 1);
}

int main(int argc , char **argv)
{
    int i = 0;
    int n  = 0;
    int sum = 0;
    int num = 2;
    int j;

    if (argc == 2)
    {   while(argv[1][i])
        {
            n = n * 10 +(argv[1][i] - '0');
            i++;
        }
        while (num <= n)
        {
            int is_prime = 1;
            j = 2;
            while(j < num && is_prime)
            {
                if(num % j == 0)
                    is_prime = 0;
                j++;
            }
            if(is_prime)
                sum += num;
            num++;
        }
    ft_putnbr(sum);
    write(1, "\n", 1);
    }
    else
    {
        write(1, "0\n", 2);
        return (0);
    
    }
}