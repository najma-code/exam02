/*
Assignment name  : ft_itoa
Expected files   : ft_itoa.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes an int and converts it to a null-terminated string.
The function returns the result in a char array that you must allocate.

Your function must be declared as follows:

char	*ft_itoa(int nbr);
*/

#include <stdlib.h>

int	count_digits(int n)
{
	int	count;

	count = 0;
	if (n <= 0)
		count = 1;		// Account for '0' or the minus sign
	while (n)
	{
		n /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int nbr)
{
	int		len;
	long	n;
	char	*str;

	len = count_digits(nbr);
	n = nbr;
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (n < 0)
	{
		str[0] = '-';
		n = -n;
	}
	if (n == 0)
		str[0] = '0';
	while (n)
	{
		str[--len] = (n % 10) + '0';
		n /= 10;
	}
	return (str);
}

/*
#include <stdio.h>

int	main(void)
{
	int	values[] = {0, 123, -456, 2147483647, -2147483648};
	int	i = 0;

	while (i < 5)
	{
		char *str = ft_itoa(values[i]);
		if (str)
		{
			printf("ft_itoa(%d) = \"%s\"\n", values[i], str);
			free(str);
		}
		else
			printf("Error: malloc failed for %d\n", values[i]);
		i++;
	}
	return (0);
}
*/
