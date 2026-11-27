#include <stdio.h>

int is_balanced(char *str)
{
    int i = 0;
    int balance = 0;

    while (str[i])
    {
        if (str[i] == '(')
            balance++;
        else if (str[i] == ')')
        {
            balance--;
            if (balance < 0)
                return (0);
        }
        i++;
    }
    return (balance == 0);
}

void solve(char *str, int pos, int remove)
{
    if (str[pos] == '\0')   
    {
        if (remove == 0 && is_balanced(str))
            puts(str);
    return;
    }
    if (str[pos] == '(' || str[pos] == ')')
    {
        if (remove > 0)
        {
            char tmp = str[pos];
            str[pos] = ' ';
            solve(str, pos + 1, remove - 1);
            str[pos] = tmp;
        }
    }
    solve(str, pos + 1, remove);
}
int main (int argc , char **argv)
{
    int i = 0;
    int open = 0 ;
    int remove = 0;

    if(argc == 2)
    {
        while (argv[1][i])
        {
            char c = argv[1][i];

            if (c == '(')
                open++;
            else if (c == ')')
            {
                if (open > 0)
                    open--;
                else
                    remove++;
            }
            i++;
        }
        remove += open;
        
        if (is_balanced(argv[1]))
        puts(argv[1]);
        else
            solve(argv[1], 0, remove);
     }
    else
        return(1);

}