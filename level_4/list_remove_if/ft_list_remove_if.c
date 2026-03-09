/*
Assignment name  : ft_list_remove_if
Expected files   : ft_list_remove_if.c
Allowed functions: free
--------------------------------------------------------------------------------

Write a function called ft_list_remove_if that removes from the
passed list any element the data of which is "equal" to the reference data.

It will be declared as follows :

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)());

cmp takes two void* and returns 0 when both parameters are equal.

You have to use the ft_list.h file, which will contain:

$>cat ft_list.h
typedef struct      s_list
{
	struct s_list   *next;
	void            *data;
}                   t_list;
$>
*/

#include <stdlib.h>
#include "ft_list.h"

void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list	*temp;
	t_list	*current;

	while (*begin_list && cmp((*begin_list)->data, data_ref) == 0)	// Remove nodes from the beginning if they match
	{
		temp = *begin_list;
		*begin_list = (*begin_list)->next;
		free(temp);
	}
	current = *begin_list;
	while (current && current->next)
	{
		if (cmp(current->next->data, data_ref) == 0)
		{
			temp = current->next;
			current->next = current->next->next;
			free(temp);
		}
		else
			current = current->next;
	}
}

/*
#include <stdio.h>
#include <string.h>

t_list	*create_elem(void *data)
{
	t_list	*new = malloc(sizeof(t_list));

	if (!new)
		return (NULL);
	new->data = data;
	new->next = NULL;
	return (new);
}

void	print_list(t_list *list)
{
	while (list)
	{
		printf("%s -> ", (char *)list->data);
		list = list->next;
	}
	printf("NULL\n");
}

int	cmp(void *a, void *b)
{
	return (strcmp((char *)a, (char *)b));
}

int	main(void)
{
	t_list	*list = create_elem("42");

	list->next = create_elem("Hello");
	list->next->next = create_elem("42");
	list->next->next->next = create_elem("World");
	list->next->next->next->next = create_elem("42");
	printf("Original list:\n");
	print_list(list);
	ft_list_remove_if(&list, "42", cmp);
	printf("After removal:\n");
	print_list(list);
	while (list)
	{
		t_list *tmp = list;
		list = list->next;
		free(tmp);
	}
	return (0);
}
*/

/*
#include <stdlib.h>
#include "ft_list.h"

void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list	*tmp;
	t_list	*prev;
	t_list	*curr;

	if (!begin_list || !cmp)
		return ;

	curr = *begin_list;
	prev = NULL;

	while (curr)
	{
		if (cmp(curr->data, data_ref) == 0)
		{
			tmp = curr->next;
			if (prev == NULL) // head needs to be removed
				*begin_list = tmp;
			else
				prev->next = tmp;
			free(curr);
			curr = tmp;
		}
		else
		{
			prev = curr;
			curr = curr->next;
		}
	}
}
*/

/*
// RECURSIVE VERSION
void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list	*tmp;

	if (begin_list == NULL || *begin_list == NULL)
		return;
	if (cmp((*begin_list)->data, data_ref) == 0)
	{
		tmp = *begin_list;
		*begin_list = (*begin_list)->next;
		//free(tmp->data);	// Only free node, NOT data, unless it was dynamically allocated
		free(tmp);
		ft_list_remove_if(begin_list, data_ref, cmp);
	}
	else
		ft_list_remove_if(&((*begin_list)->next), data_ref, cmp);
}
*/
