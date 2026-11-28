#include "list.h"
#include <stddef.h>
#include "list.h"

int	detect_cycle(ListNode *head)
{
	ListNode	*slow;
    ListNode	*fast;

    slow = head;
    fast = head;
    while (fast && fast->next)
	{
		slow = slow->next;
        fast = fast->next->next;
    	if (slow == fast)
        	return (1);
    }
     	return (0);
}                                                          