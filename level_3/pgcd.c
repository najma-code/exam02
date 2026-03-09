/*
Assignment name  : pgcd
Expected files   : pgcd.c
Allowed functions: printf, atoi, malloc, free
--------------------------------------------------------------------------------

Write a program that takes two strings representing two strictly positive
integers that fit in an int.

Display their highest common denominator followed by a newline (It's always a
strictly positive integer).

If the number of parameters is not 2, display a newline.

Examples:

$> ./pgcd 42 10 | cat -e
2$
$> ./pgcd 42 12 | cat -e
6$
$> ./pgcd 14 77 | cat -e
7$
$> ./pgcd 17 3 | cat -e
1$
$> ./pgcd | cat -e
$
*/

#include <stdio.h>
#include <stdlib.h>

int	ft_gcd(int a, int b)
{
	int temp;

	while (b != 0)				// Euclidean algorithm
	{
		temp = b;
		b = a % b;
		a = temp;
	}
	return (a);
}

int	main(int argc, char **argv)
{
	int	a;
	int	b;

	if (argc == 3)
	{
		a = atoi(argv[1]);
		b = atoi(argv[2]);
		if (a > 0 && b > 0)
			printf("%d", ft_gcd(a, b));
	}
	printf("\n");
	return (0);
}

/*
int	main(int argc, char **argv)
{
	if (argc == 3)
	{
		int	a = atoi(argv[1]);
		int	b = atoi(argv[2]);
		int	tmp;

		while (b != 0)			// Euclidean algorithm
		{
			tmp = b;
			b = a % b;
			a = tmp;
		}
		printf("%d", a);
	}
	printf("\n");
	return (0);
}
*/

/*
int	main(int argc, char **argv)
{

	if (argc == 3)
	{
		int a = atoi(argv[1]);
		int b = atoi(argv[2]);
		
		if (a > 0 && b > 0)		// Euclidean algorithm using subtraction
		{
			while (a != b)
			{
				if (a > b)
					a = a - b;
				else
					b = b - a;
			}
			printf("%d", a);
		}
	}
	printf("\n");
	return (0);
}
*/

/*
int	main(int argc, char **argv)
{
	int	a;
	int	b;
	int	divisor;
	int	gcd;

	if (argc == 3)
	{
		a = atoi(argv[1]);
		b = atoi(argv[2]);
		divisor = 1;
		gcd = 1;
		if (a > 0 && b > 0)		// Compute GCD by checking all divisors (brute force)
		{
			while (divisor <= a && divisor <= b)
			{
				if (a % divisor == 0 && b % divisor == 0)
					gcd = divisor;
				divisor++;
			}
			printf("%d", gcd);
		}
	}
	printf("\n");
	return (0);
}
*/
