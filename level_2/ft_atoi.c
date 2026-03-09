/*
Assignment name  : ft_atoi
Expected files   : ft_atoi.c
Allowed functions: None
--------------------------------------------------------------------------------

Write a function that converts the string argument str to an integer (type int)
and returns it.

It works much like the standard atoi(const char *str) function, see the man.

Your function must be declared as follows:

int	ft_atoi(const char *str);
*/

static int	ft_isspace (int c)
{
	return (c == ' ' || c == '\f' || c == '\n' || c == '\v' || c == '\r' || c == '\t');
}

static int	ft_isdigit (int c)
{
	return (c >= '0' && c <= '9');
}

int	ft_atoi(const char *str)
{
	int	i;
	int	n;
	int	sign;

	i = 0;
	n = 0;
	sign = 1;
	while (ft_isspace(str[i]))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;			
	}
	while (ft_isdigit(str[i]))
	{
		n = (n * 10) + (str[i] - '0');		// Shift n one decimal place left (*10) and add the current digit, converting the ASCII character to its integer value
		i++;
	}
	return (n * sign);
}

/*
#include <stdio.h>

int	main(void)
{
	printf("%d %d %d\n", ft_isspace(' '), ft_isdigit('9'), ft_atoi("  -2147483648"));
	return (0);
}
*/

/*
// Handling overflow and underflow
#include <limits.h>

static int	ft_isspace(int c)
{
	return (c == ' ' || c == '\f' || c == '\n' ||
			c == '\v' || c == '\r' || c == '\t');
}

static int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}

int	ft_atoi(const char *str)
{
	int			i = 0;
	int			sign = 1;
	long		n = 0;
	const long	limit = (long)INT_MAX + 1;

	while (ft_isspace(str[i]))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (ft_isdigit(str[i]))
	{
		int digit = str[i] - '0';

		if ((n > (INT_MAX - digit) / 10) && sign == 1)
			return (INT_MAX);
		else if ((n > limit / 10 || (n == limit / 10 && digit > limit % 10)) && sign == -1)
			return (INT_MIN);

		n = n * 10 + digit;
		i++;
	}
	return ((int)(n * sign));
}
*/