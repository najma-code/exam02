/*
Assignment name  : sort_list
Expected files   : sort_list.c
Allowed functions:
--------------------------------------------------------------------------------

Write the following functions:

t_list	*sort_list(t_list* lst, int (*cmp)(int, int));

This function must sort the list given as a parameter, using the function
pointer cmp to select the order to apply, and returns a pointer to the
first element of the sorted list.

Duplications must remain.

Inputs will always be consistent.

You must use the type t_list described in the file list.h
that is provided to you. You must include that file
(#include "list.h"), but you must not turn it in. We will use our own
to compile your assignment.

Functions passed as cmp will always return a value different from
0 if a and b are in the right order, 0 otherwise.

For example, the following function used as cmp will sort the list
in ascending order:

int ascending(int a, int b)
{
	return (a <= b);
}
*/

#include <stdlib.h>
#include "ft_list.h"
// BUBBLE SORT -> Complexity O(n^2)
t_list	*sort_list(t_list* lst, int (*cmp)(int, int))
{
	t_list	*curr;
	int		tmp;
	int		sorted;

	if (!lst)
		return (NULL);
	sorted = 0;
	while (!sorted)
	{
		sorted = 1;
		curr = lst;
		while (curr->next)
		{
			if (!cmp(curr->data, curr->next->data))
			{
				tmp = curr->data;
				curr->data = curr->next->data;
				curr->next->data = tmp;
				sorted = 0;
			}
			curr = curr->next;
		}
	}
	return (lst);
}

/*
#include <stdio.h>

t_list	*create_node(int data)
{
	t_list	*node = malloc(sizeof(t_list));

	if (!node)
		return NULL;
	node->data = data;
	node->next = NULL;
	return node;
}

void	print_list(t_list *head)
{
	while (head)
	{
		printf("%d ", head->data);
		head = head->next;
	}
	printf("\n");
}

int	ascending(int a, int b)
{
	return (a <= b);
}

void	free_list(t_list *head)
{
	t_list	*tmp;

	while (head)
	{
		tmp = head;
		head = head->next;
		free(tmp);
	}
}

int	main(void)
{
	t_list	*n1 = create_node(3);
	t_list	*n2 = create_node(1);
	t_list	*n3 = create_node(4);
	t_list	*n4 = create_node(2);

	n1->next = n2;
	n2->next = n3;
	n3->next = n4;
	printf("Before sort: ");
	print_list(n1);
	t_list	*sorted = sort_list(n1, ascending);
	printf("After sort: ");
	print_list(sorted);
	free_list(sorted);
	return (0);
}
*/

/*
#include <stdlib.h>

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	int		swapped;
	t_list	*ptr;
	t_list	*last = NULL;		// Marks the end of the unsorted portion
	int		temp;

	if (!lst)
		return (NULL);
	do
	{
		swapped = 0;
		ptr = lst;

		while (ptr->next != last)
		{
			if (!cmp((int)ptr->data, ptr->next->data))		// If the current pair is not in order, swap their data
			{
				temp = ptr->data;
				ptr->data = ptr->next->data;
				ptr->next->data = temp;
				swapped = 1;
			}
			ptr = ptr->next;
		}
		last = ptr;
	} while (swapped);		// Repeat until no swaps occur in a pass
	return (lst);
}
*/

/*
// MERGE SORT -> Complexity O(n log n)
#include <stdlib.h>
#include "list.h"

// Split a linked list into two halves
static void	split_list(t_list *source, t_list **front, t_list **back)
{
	t_list	*slow = source;
	t_list	*fast = source->next;

	while (fast)						// Advance 'fast' two nodes and 'slow' one node each time
	{
		fast = fast->next;
		if (fast)
		{
			slow = slow->next;
			fast = fast->next;
		}
	}
	*front = source;					// First half
	*back = slow->next;					// Second half
	slow->next = NULL;					// Terminate first half
}

// Merge two sorted lists into one sorted list
static t_list	*merge_sorted(t_list *a, t_list *b, int (*cmp)(int, int))
{
	t_list	*result = NULL;

	if (!a)
		return (b);
	if (!b)
		return (a);

	if (cmp(a->data, b->data))			// if a <= b
	{
		result = a;
		result->next = merge_sorted(a->next, b, cmp);
	}
	else
	{
		result = b;
		result->next = merge_sorted(a, b->next, cmp);
	}
	return (result);
}

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	t_list	*a;
	t_list	*b;

	if (!lst || !lst->next)
		return lst;
	split_list(lst, &a, &b);
	a = sort_list(a, cmp);
	b = sort_list(b, cmp);
	return (merge_sorted(a, b, cmp));
}
*/
