#include <unistd.h>

int main(int argc , char **argv)
{
int i = 0;
int j;
int left;
int right;
int len = 0;
int best_len = 0;
int best_start = 0;

    if(argc == 2)
    {
        while(argv[1][i])
        {
            left = i - 1;
            right = i + 1;
            while(left >= 0 && argv[1][right] != '\0' 
                && argv[1][left] == argv[1][right])
                {
                    left--;
                    right++;
                }

                len = right - left - 1;
                if(len > best_len)
                {
                    best_len = len;
                    best_start = left + 1 ;
                }
                left = i;
                right = i + 1;

            while (left >= 0 && argv[1][right] != '\0'
                && argv[1][left] == argv[1][right])
                {
                    left--;
                    right++;
                }

                len = right - left - 1;
            if (len > best_len)
            {
                best_len = len;
                best_start = left + 1;
            }

                i++;
            }
        j = best_start;
        while (j  < best_start + best_len)
        {
            write(1,&argv[1][j],1);
            j++;
        }
    }
    else
        write(1, "wrong number of arguments", 25);
    write(1, "\n", 1);
}