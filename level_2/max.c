/*
Assignment name  : max
Expected files   : max.c
Allowed functions:
--------------------------------------------------------------------------------

Write the following function:

int		max(int* tab, unsigned int len);

The first parameter is an array of int, the second is the number of elements in
the array.

The function returns the largest number found in the array.

If the array is empty, the function returns 0.
*/

int	max(int *tab, unsigned int len)
{
	unsigned int	i;
	int				max_value;

	if (len == 0)
		return (0);
	max_value = tab[0];		// Initialize max with the first element
	i = 1;
	while (i < len)
	{
		if (tab[i] > max_value)
			max_value = tab[i];
		i++;
	}
	return (max_value);
}

/*
#include <stdio.h>

int	main(void)
{
	unsigned int	i = 0;
	int				tab[] = {-1, -5, -750, -4, -9};
	unsigned int	len = sizeof(tab) / sizeof(tab[0]);

	printf("numbers: [");
	while (i < len)
	{
		printf("%d", tab[i]);
		if (i < len - 1)
			printf(", ");
		i++;
	}
	printf("]\n");

	printf("max: %d\n", max(tab, len));
	return (0);
}
*/
