/*
Assignment name  : ft_swap
Expected files   : ft_swap.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function that swaps the contents of two integers the adresses of which
are passed as parameters.

Your function must be declared as follows:

void	ft_swap(int *a, int *b);
*/

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

/*
#include <stdio.h>

int	main(void)
{
	int	x;
	int	y;

	x = 10;
	y = 20;
	printf("Before:	x = %d, y = %d\n", x, y);
	ft_swap(&x, &y);
	printf("After:	x = %d, y = %d\n", x, y);
	return (0);
}
*/

/*
// BITWISE XOR SWAP: This XOR-based implementation swaps two integers without using a temporary variable.
// Note: works only with integer types.

void	ft_swap(int *a, int *b)
{
	if (a != b) // Avoid performing XOR swap when both pointers point to the same memory address, because XOR-ing the same location would set the value to zero
	{
		*a ^= *b;	// Bitwise operators
		*b ^= *a;
		*a ^= *b;
	}
}

#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	if (argc == 3)
	{
		int	x = atoi(argv[1]);
		int	y = atoi(argv[2]);
	
		printf("Before:	x = %d, y = %d\n", x, y);
		ft_swap(&x, &y);
		printf("After:	x = %d, y = %d\n", x, y);
	}
	return (0);
}
*/