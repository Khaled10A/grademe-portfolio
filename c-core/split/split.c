
#include <stdlib.h>

int count_words(char *str, char *charset)
{
    int i = 0;
    int j;
    int count = 0;

    while (str[i])
    {
        j = 0;
        while (charset[j] && str[i] != charset[j])
            j++;
        if (charset[j])
            i++;
        else
        {
            count++;
            while (str[i])
            {
                j = 0;
                while (charset[j] && str[i] != charset[j])
                    j++;
                if (charset[j])
                    break;
                i++;
            }
        }
    }
    return (count);
}

char *copy_word(char *str, int start, int end)
{
    char *word;
    int i = 0;

    word = malloc(sizeof(char) * (end - start + 1));
    if (!word)
        return (NULL);
    while (start < end)
        word[i++] = str[start++];
    word[i] = '\0';
    return (word);
}

char **split(char *str, char *charset)
{
    char **result;
    int i = 0;
    int j = 0;
    int start;
    int k;

    result = malloc(sizeof(char *) * (count_words(str, charset) + 1));
    if (!result)
        return (NULL);
    while (str[i])
    {
        k = 0;
        while (charset[k] && str[i] != charset[k])
            k++;
        while (str[i] && charset[k])
        {
            i++;
            k = 0;
            while (charset[k] && str[i] != charset[k])
                k++;
        }
        start = i;
        while (str[i])
        {
            k = 0;
            while (charset[k] && str[i] != charset[k])
                k++;
            if (charset[k])
                break;
            i++;
        }
        if (i > start)
        {
            result[j] = copy_word(str, start, i);
            if (!result[j])
                return (NULL);
            j++;
        }
    }
    result[j] = NULL;
    return (result);
}
