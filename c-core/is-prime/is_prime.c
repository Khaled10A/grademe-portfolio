
int is_prime(int n)
{
    int i ;

    if (n <= 1)
        return(0);
    i = 2;
    while( n > i )
    {
        if (n % i == 0)
            return(0);
        i++;
    }
    return(1);
}