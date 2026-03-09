/*
Assignment name  : lcm
Expected files   : lcm.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function who takes two unsigned int as parameters and returns the
computed LCM of those parameters.

LCM (Lowest Common Multiple) of two non-zero integers is the smallest postive
integer divisible by the both integers.

A LCM can be calculated in two ways:

- You can calculate every multiples of each integers until you have a common
multiple other than 0

- You can use the HCF (Highest Common Factor) of these two integers and
calculate as follows:

	LCM(x, y) = | x * y | / HCF(x, y)

  | x * y | means "Absolute value of the product of x by y"

If at least one integer is null, LCM is equal to 0.

Your function must be prototyped as follows:

  unsigned int    lcm(unsigned int a, unsigned int b);
*/

unsigned int	gcd(unsigned int a, unsigned int b)
{
	while (b != 0)
	{
		unsigned int	tmp;
	
		tmp = b;				// Euclidean algorithm
		b = a % b;
		a = tmp;
	}
	return (a);
}

unsigned int	lcm(unsigned int a, unsigned int b)
{
	if (a == 0 || b == 0)
		return (0);
	return (a / gcd(a, b) * b);		// Compute LCM as (a / GCD(a, b) * b) instead of (a * b) / GCD(a, b) to prevent potential overflow from multiplying a and b directly
}

/*
#include <stdio.h>

int	main(void)
{
	unsigned int	a;
	unsigned int	b;

	a = 2;
	b = 3;
	printf("lcm(%u, %u) = %u\n", a, b, lcm(a, b));
	return (0);
}
*/

/*
unsigned int	lcm(unsigned int a, unsigned int b)
{
	unsigned int	candidate;

	if (a == 0 || b == 0)
		return (0);
	if (a > b)
		candidate = a;
	else
		candidate = b;					
	while (candidate % a != 0 || candidate % b != 0)	// Brute force: find the first number divisible by both a and b
		candidate++;
	return (candidate);
}
*/
