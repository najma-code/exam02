/*
Assignment name  : ft_list_foreach
Expected files   : ft_list_foreach.c, ft_list.h
Allowed functions:
--------------------------------------------------------------------------------

Write a function that takes a list and a function pointer, and applies this
function to each element of the list.

It must be declared as follows:

void    ft_list_foreach(t_list *begin_list, void (*f)(void *));

The function pointed to by f will be used as follows:

(*f)(list_ptr->data);

You must use the following structure, and turn it in as a file called
ft_list.h:

typedef struct    s_list
{
	struct s_list *next;
	void          *data;
}                 t_list;
*/

#include "ft_list.h"

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	while (begin_list)
	{
		f(begin_list->data);
		begin_list = begin_list->next;
	}
}

/*
#include <stdio.h>
#include <stdlib.h>

void	print_str(void *data)
{
	printf("%s\n", (char *)data);
}

t_list	*create_node(void *data)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->data = data;
	node->next = NULL;
	return (node);
}

int	main(void)
{
	t_list	*n1;
	t_list	*n2;
	t_list	*n3;
	t_list	*current;

	n1 = create_node("Hello");
	n2 = create_node("World");
	n3 = create_node("!");
	n1->next = n2;
	n2->next = n3;
	current = n1;
	ft_list_foreach(n1, print_str);
	while (current)
	{
		t_list	*tmp = current->next;
		free(current);
		current = tmp;
	}
	return (0);
}
*/
