/*
Assignment name  : rostring
Expected files   : rostring.c
Allowed functions: write, malloc, free
--------------------------------------------------------------------------------

Write a program that takes a string and displays this string after rotating it
one word to the left.

Thus, the first word becomes the last, and others stay in the same order.

A "word" is defined as a part of a string delimited either by spaces/tabs, or
by the start/end of the string.

Words will be separated by only one space in the output.

If there's less than one argument, the program displays \n.

Example:

$>./rostring "abc   " | cat -e
abc$
$>
$>./rostring "Que la      lumiere soit et la lumiere fut"
la lumiere soit et la lumiere fut Que
$>
$>./rostring "     AkjhZ zLKIJz , 23y"
zLKIJz , 23y AkjhZ
$>
$>./rostring "first" "2" "11000000"
first
$>
$>./rostring | cat -e
$
*/

#include <unistd.h>

int	ft_isspace(char c)
{
	return (c == ' ' || c == '\t');
}

int	main(int argc, char **argv)
{
	if (argc >= 2)
	{
		int	i = 0;
		int	j = 0;
		int	need_space = 0;

		while (argv[1][i] && ft_isspace(argv[1][i]))
			i++;
		j = i;
		while (argv[1][i] && !ft_isspace(argv[1][i]))
			i++;
		while (argv[1][i])
		{
			while (argv[1][i] && ft_isspace(argv[1][i]))
				i++;
			if (argv[1][i] && !ft_isspace(argv[1][i]))
			{
				if (need_space)
					write(1, " ", 1);
				while (argv[1][i] && !ft_isspace(argv[1][i]))
				{
					write(1, &argv[1][i], 1);
					i++;
				}
				need_space = 1;
			}
		}
		if (need_space)
			write(1, " ", 1);
		while (argv[1][j] && !ft_isspace(argv[1][j]))
		{
			write(1, &argv[1][j], 1);
			j++;
		}
	}
	write(1, "\n", 1);
	return (0);
}

/*
#include <unistd.h>

int	ft_isspace(char c)
{
	return (c == ' ' || c == '\t');
}

int	main(int argc, char **argv)
{
	int	i = 0;
	int	start = 0;
	int	end = 0;
	int	first = 1;

	if (argc < 2)
		return (write(1, "\n", 1), 0);

	char *s = argv[1];
	while (ft_isspace(s[i]))
		i++;
	start = i;
	while (s[i] && !ft_isspace(s[i]))
		i++;
	end = i;
	while (s[i])
	{
		while (ft_isspace(s[i]))
			i++;
		if (!s[i])
			break;
		if (!first)
			write(1, " ", 1);
		first = 0;
		while (s[i] && !ft_isspace(s[i]))
			write(1, &s[i++], 1);
	}
	if (!first)
		write(1, " ", 1);
	write(1, &s[start], end - start);
	write(1, "\n", 1);
	return (0);
}
*/
