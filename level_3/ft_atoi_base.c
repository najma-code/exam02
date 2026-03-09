/*
Assignment name  : ft_atoi_base
Expected files   : ft_atoi_base.c
Allowed functions: None
--------------------------------------------------------------------------------

Write a function that converts the string argument str (base N <= 16)
to an integer (base 10) and returns it.

The characters recognized in the input are: 0123456789abcdef
Those are, of course, to be trimmed according to the requested base. For
example, base 4 recognizes "0123" and base 16 recognizes "0123456789abcdef".

Uppercase letters must also be recognized: "12fdb3" is the same as "12FDB3".

Minus signs ('-') are interpreted only if they are the first character of the
string.

Your function must be declared as follows:

int	ft_atoi_base(const char *str, int str_base);
*/

int	ft_isspace(int c)
{
	return (c == ' ' || c == '\f' || c == '\n' || c == '\v' || c == '\t' || c == '\r');
}

int	ft_atoi_base(const char *str, int str_base)
{
	int		i = 0;
	int		result = 0;
	int		sign = 1;
	int		c;

	if (str_base < 2 || str_base > 16)
		return (0);
	while (ft_isspace(str[i]))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i])
	{
		c = str[i];
		if (c >= '0' && c <= '9')
			c = c - '0';
		else if (c >= 'a' && c <= 'f')
			c = c - 'a' + 10;
		else if (c >= 'A' && c <= 'F')
			c = c - 'A' + 10;
		else
			break;
		if (c >= str_base)
			break;
		result = result * str_base + c;
		i++;
	}
	return (result * sign);
}

/*
#include <stdio.h>

int	main(void)
{
	const char	*nptr1 = "1011";	// Binary. nptr: Number pointer (pointer to number string)
	const char	*nptr2 = "7F3a";	// Hexadecimal
	const char	*nptr3 = "123";		// Decimal

	printf("Binary 1011		->	%d\n", ft_atoi_base(nptr1, 2));		// 11
	printf("Hexadecimal 7F3a	->	%d\n", ft_atoi_base(nptr2, 16));	// 32538
	printf("Decimal 123		->	%d\n", ft_atoi_base(nptr3, 10));		// 123
	return (0);
}
*/
