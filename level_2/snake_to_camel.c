/*
Assignment name  : snake_to_camel
Expected files   : snake_to_camel.c
Allowed functions: malloc, free, realloc, write
--------------------------------------------------------------------------------

Write a program that takes a single string in snake_case format
and converts it into a string in lowerCamelCase format.

A snake_case string is a string where each word is in lower case, separated by
an underscore "_".

A lowerCamelCase string is a string where each word begins with a capital letter
except for the first one.

Examples:
$>./snake_to_camel "here_is_a_snake_case_word"
hereIsASnakeCaseWord
$>./snake_to_camel "hello_world" | cat -e
helloWorld$
$>./snake_to_camel | cat -e
$
*/

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	should_capitalize;

	i = 0;
	should_capitalize = 0;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			if (argv[1][i] == '_')
				should_capitalize = 1;
			else
			{
				char c = argv[1][i];
				if (should_capitalize && (c >= 'a' && c <= 'z'))
					c -= 32;
				write(1, &c, 1);
				should_capitalize = 0;
			}
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}

/*
int	main(int argc, char **argv)
{
	int		i;
	char	c;

	i = 0;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			c = argv[1][i];
			if (c == '_' && (argv[1][i + 1] >= 'a' && argv[1][i + 1] <= 'z'))
			{
				i++;
				c = argv[1][i] - 32;
			}
			write(1, &c, 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}

/*
// Modularity
int	uppercase(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	main(int argc, char **argv)
{
	int	i;

	i = 0;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			if (argv[1][i] == '_')
			{
				i++;
				ft_putchar(uppercase(argv[1][i]));
			}
			else
				ft_putchar(argv[1][i]);
			i++;
		}
	}
	ft_putchar('\n');
	return (0);
}
*/
