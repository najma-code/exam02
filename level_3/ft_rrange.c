/*
Assignment name  : ft_rrange
Expected files   : ft_rrange.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write the following function:

int     *ft_rrange(int start, int end);

It must allocate (with malloc()) an array of integers, fill it with consecutive
values that begin at end and end at start (Including start and end !), then
return a pointer to the first value of the array.

Examples:

- With (1, 3) you will return an array containing 3, 2 and 1
- With (-1, 2) you will return an array containing 2, 1, 0 and -1.
- With (0, 0) you will return an array containing 0.
- With (0, -3) you will return an array containing -3, -2, -1 and 0.
*/

#include <stdlib.h>

int	*ft_rrange(int start, int end)
{
	size_t	i;
	size_t	len;
	int		*array;

	i = 0;
	if (start > end)
		len = start - end + 1;
	else
		len = end - start + 1;
	array = malloc(sizeof(int) * len);
	if (!array)
		return (NULL);
	while (i < len)
	{
		array[i] = end;
		if (end > start)
			end -= 1;
		else
			end += 1;
		i++;
	}
	return (array);
}

/*
#include <stdio.h>

int	main(void)
{
	size_t	i;
	size_t	len;
	int		*arr;
	int		start;
	int		end;

	i = 0;
	start = 0;
	end = -8;
	arr = ft_rrange(start, end);
	if (start > end)
		len = start - end + 1;
	else
		len = end - start + 1;
	printf("array: ");
	while (i < len)
	{
		printf("%d ", arr[i]);
		i++;
	}
	printf("\n");
	printf("Pointer: %p\n", (void *)arr);
	free(arr);
	return (0);
}
*/