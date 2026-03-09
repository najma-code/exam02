/*
Assignment name  : ft_range
Expected files   : ft_range.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write the following function:

int     *ft_range(int start, int end);

It must allocate (with malloc()) an array of integers, fill it with consecutive
values that begin at start and end at end (Including start and end !), then
return a pointer to the first value of the array.

Examples:

- With (1, 3) you will return an array containing 1, 2 and 3.
- With (-1, 2) you will return an array containing -1, 0, 1 and 2.
- With (0, 0) you will return an array containing 0.
- With (0, -3) you will return an array containing 0, -1, -2 and -3.
*/

#include <stdlib.h>

int	*ft_range(int start, int end)
{
	size_t	i;
	size_t	len;
	int		*arr;

	i = 0;
	if (start <= end)
		len = end - start + 1;
	else
		len = start - end + 1;
	arr = malloc(sizeof(int) * len);
	if (!arr)
		return (NULL);
	if (start <= end)
	{
		while (i < len)
		{
			arr[i] = start + i;
			i++;
		}
	}
	else
	{
		while (i < len)
		{
			arr[i] = start - i;
			i++;
		}
	}
	return (arr);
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
	arr = ft_range(start, end);
	if (start <= end)
		len = end - start + 1;
	else
		len = start - end + 1;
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