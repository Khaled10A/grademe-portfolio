void sort_array(int *tab, unsigned int size)
{   
    unsigned int i = 0;
    int temp;
    int swapped;

    if (size < 2)
        return;
    swapped = 1;
    while(swapped)
    {   
        swapped = 0;
        i = 0;
        while(i < size - 1)
        { 
            if(tab[i] > tab[i+1])
            {
                temp = tab[i];
                tab[i] = tab[i+1];
                tab[i+1] = temp;
                swapped = 1;
            }
           i++;
        }
    }
}
