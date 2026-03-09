/*
Assignment name  : ft_list_size
Expected files   : ft_list_size.c, ft_list.h
Allowed functions:
--------------------------------------------------------------------------------

Write a function that returns the number of elements in the linked list that's
passed to it.

It must be declared as follows:

int	ft_list_size(t_list *begin_list);

You must use the following structure, and turn it in as a file called
ft_list.h:

typedef struct    s_list
{
	struct s_list *next;
	void          *data;
}                 t_list;
*/

#include "ft_list.h"

int	ft_list_size(t_list *begin_list)
{
	int	i;

	i = 0;
	while (begin_list)
	{
		i++;
		begin_list = begin_list->next;
	}
	return (i);
}

/*
#include <stdlib.h>		// NULL
#include <stdio.h>

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = (t_list *)malloc(sizeof(t_list));
	if (!new_node)
		return(NULL);
	new_node->data = content;
	new_node->next = NULL;
	return (new_node);
}

int	main(void)
{
	t_list	*head = ft_lstnew("one");
	head->next = ft_lstnew("two");
	head->next->next = ft_lstnew("three");
	printf("Number of nodes: %d\n", ft_list_size(head));
	free(head->next->next);
	free(head->next);
	free(head);
	return (0);
}
*/

/*
// RECURSIVE VERSION

int	ft_list_size(t_list *begin_list)
{
	if(!begin_list)
		return (0);
	return (1 + ft_list_size(begin_list->next));
}

#include <stdlib.h>
#include <stdio.h>

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = (t_list *)malloc(sizeof(t_list));
	if (!new_node)
		return(NULL);
	new_node->data = content;
	new_node->next = NULL;
	return (new_node);
}

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

int	main(void)
{
	t_list	*list;
	t_list	*tmp;
	int		i;

	list = NULL;
	i = 52;
	ft_lstadd_front(&list, ft_lstnew("Hello"));
	ft_lstadd_front(&list, ft_lstnew(&i));
	printf("First node content: '%d'\n", *(int *)list->data);
	printf("Second node content: '%s'\n", (char *)list->next->data);
	printf("Number of nodes = %d\n", ft_list_size(list));
	while (list)
	{
		tmp = list->next;
		free(list);
		list = tmp;
	}
	return (0);
}
*/
