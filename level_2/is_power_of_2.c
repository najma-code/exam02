/*
Assignment name  : is_power_of_2
Expected files   : is_power_of_2.c
Allowed functions: None
--------------------------------------------------------------------------------

Write a function that determines if a given number is a power of 2.

This function returns 1 if the given number is a power of 2, otherwise it returns 0.

Your function must be declared as follows:

int	    is_power_of_2(unsigned int n);
*/

// BITWISE VERSION
int	is_power_of_2(unsigned int n)
{
	return ((n != 0) && ((n & (n - 1)) == 0));	// Returns 1 if n is a power of 2, otherwise 0. A power of 2 has only one bit set in binary representation. n & (n - 1) clears the lowest set bit
}

/*
#include <stdio.h>

int	main(void)
{
	printf("1 -> %d\n", is_power_of_2(1));
	printf("3 -> %d\n", is_power_of_2(3));
	return (0);
}
*/

/*
int	is_power_of_2(unsigned int n)
{
	if (n == 0)
		return (0);
	return ((n & (n - 1)) == 0);
}
*/

/*
// ITERATIVE VERSION
int	is_power_of_2(unsigned int n)
{
	if (n == 0)
		return (0);			// 0 is not a power of 2
	while (n % 2 == 0)
		n /= 2;
	return (n == 1);		// if we end up with 1, it's a power of 2
}

// RECURSIVE VERSION
int is_power_of_2(unsigned int n)
{
	if (n == 0)
		return (0);
	if (n == 1)
		return (1);			// 1 is 2^0, so it's a power of 2
	if (n % 2 != 0)
		return (0);
	return (is_power_of_2(n / 2));
}
*/
