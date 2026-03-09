/*
Assignment name  : sort_int_tab
Expected files   : sort_int_tab.c
Allowed functions:
--------------------------------------------------------------------------------

Write the following function:

void sort_int_tab(int *tab, unsigned int size);

It must sort (in-place) the 'tab' int array, that contains exactly 'size'
members, in ascending order.

Doubles must be preserved.

Input is always coherent.
*/

// SELECTION-SORT VARIANT WITH IMMEDIATE SWAPPING
// Iterates over the array, and for each position 'i',
// compares it with all subsequent elements 'j'.
// If tab[j] is smaller than tab[i], swaps them immediately.
void	sort_int_tab(int *tab, unsigned int size)
{
	int				tmp;
	unsigned int	i;
	unsigned int	j;

	i = 0;
	while (i < size - 1)
	{
		j = i;
		while (j < size)
		{
			if (tab[i] > tab[j])
			{
				tmp = tab[i];
				tab[i] = tab[j];
				tab[j] = tmp;
			}
			j++;
		}
		i++;
	}
}

/*
#include <stdio.h>

int	main(void)
{
	int	arr[] = {5, 2, 3, 2, 4, 1};
	unsigned int	size = sizeof(arr) / sizeof(arr[0]);

	printf("Before sort:	");
	for (unsigned int i = 0; i < size; i++)
		printf("%d ", arr[i]);
	printf("\n");
	sort_int_tab(arr, size);
	printf("After sort:	");
	for (unsigned int i = 0; i < size; i++)
		printf("%d ", arr[i]);
	printf("\n");
	return (0);
}
*/

/*
// BUBBLE SORT
// Repeatedly steps through the array, compares adjacent elements,
// and swaps them if they are in the wrong order.
void	sort_int_tab(int *tab, unsigned int size)
{
	unsigned int	i;
	int				temp;
	int				swapped;

	if (size < 2)
		return ;
	swapped = 1;
	while (swapped)
	{
		swapped = 0;
		i = 0;
		while (i < size - 1)
		{
			if (tab[i] > tab[i + 1])
			{
				temp = tab[i];
				tab[i] = tab[i + 1];
				tab[i + 1] = temp;
				swapped = 1;
			}
			i++;
		}
	}
}
*/

/*
// CLASSIC SELECTION SORT
// Repeatedly selects the smallest element from the unsorted part
// and places it at the beginning of the array.
void	sort_int_tab(int *tab, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	min_idx;
	int				temp;

	for (i = 0; i < size; i++)
	{
		min_idx = i;
		for (j = i + 1; j < size; j++)
		{
			if (tab[j] < tab[min_idx])
				min_idx = j;
		}
		if (min_idx != i)				// Swap only if a smaller element was found
		{
			temp = tab[i];
			tab[i] = tab[min_idx];
			tab[min_idx] = temp;
		}
	}
}
*/

/*
// INSERTION SORT
// Builds the sorted array one element at a time by inserting
// each element into its correct position in the sorted part.
void	sort_int_tab(int *tab, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	int				key;

	for (i = 1; i < size; i++)
	{
		key = tab[i];
		j = i;
		while (j > 0 && tab[j - 1] > key)		// Shift elements greater than key one position to the right
		{
			tab[j] = tab[j - 1];
			j--;
		}
		tab[j] = key;							// Insert key at the correct position
	}
}
*/
