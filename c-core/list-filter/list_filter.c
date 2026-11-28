#include "list.h"
#include <stdlib.h>

void	list_filter(ListNode **begin, void *ref, int (*cmp)(void *, void *))
{   
    if(*begin == NULL)
        return;

    while (*begin && cmp((*begin)->data,ref) == 0)
    {
        ListNode *tmp = *begin;
        *begin = (*begin)->next;
        free(tmp->data);
        free(tmp);
    }
    if (*begin == NULL)
    return;

    ListNode *prev = *begin;
    ListNode *tmp = prev->next;

    while(tmp)
    {
        if(cmp(tmp->data,ref) == 0)
        { 
         prev->next = tmp->next;
         free(tmp ->data);
         free(tmp);
        tmp = prev->next;
        }
        else
        {
            prev = tmp;
            tmp = tmp ->next;
        }
    }

}