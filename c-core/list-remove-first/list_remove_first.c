#include "list.h"
#include <stdlib.h>
// #include <stdio.h>
//#include <string.h>

/*
int cmp(void *a, void *b)
{
    if(strcmp((char *)a, (char *)b) == 0)
        return 0;
    return 1;
}
*/

void	list_remove_first(ListNode **begin, void *ref, int (*cmp)(void *, void *))
{   
    if(*begin == NULL)
        return;

    ListNode *tmp = *begin;
    if(cmp(tmp->data,ref) == 0)
    {
        *begin = (*begin)->next;
        free(tmp ->data);
        free(tmp);
        return;
    }
    
    ListNode *prev = *begin;
    tmp = prev->next;
    
    while(tmp)
    {
        if(cmp(tmp->data,ref) == 0)
        {
            prev->next = tmp->next;
            free(tmp -> data);
            free(tmp);
            return;
        } 
        prev = tmp;
        tmp = tmp->next;
    }
}
/*
ListNode *newnode(void *cont)
{
    ListNode *Node;
    Node = malloc(sizeof(ListNode));
    Node->data = cont;
    Node->next = NULL;
    return(Node);
}
void printList(ListNode *a) 
{
      while(a)
      {
        printf("%s ",(char *)a->data);
        a = a->next;
      }

}
int main()
{
    ListNode *a,*b,*c;
    a = newnode(strdup("hello"));
    b = newnode(strdup("42"));
    c = newnode(strdup("world"));
    a->next = b ;
    b->next = c ;
    c->next = NULL ;
    printList(a);
    list_remove_first(&a ,"42",cmp);
    printf("\n");
    printList(a);
    free(a ->data);
    free(a);
    free(c ->data);
    free(c);


}
*/
