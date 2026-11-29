#include "list.h"

ListNode *sort_list(ListNode *lst, int (*cmp)(int, int))
{
    ListNode *current;
    int temp;
    int swapped;

    swapped = 1;
    while (swapped)
    {
        swapped = 0;
        current = lst;
        while (current && current->next)
        {
            if (cmp(current->data ,current->next->data) == 0)
            {
                temp = current->data;
                current->data = current->next->data;
                current->next->data = temp;
                swapped = 1;
            }
            current = current->next;
        }
    }
    return(lst);
}

