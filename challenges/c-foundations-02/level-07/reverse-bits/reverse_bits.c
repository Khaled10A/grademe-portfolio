unsigned char reverse_bits(unsigned char byte)
{
    unsigned char result = 0;
    int i = 0;

    while( i < 8)
    {
        if( byte & (1 << i))
            result = result | (1 << (7 - i));
        i++;
    }
    return(result);
}