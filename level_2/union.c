/*
Assignment name  : union
Expected files   : union.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes two strings and displays, without doubles, the
characters that appear in either one of the strings.

The display will be in the order characters appear in the command line, and
will be followed by a \n.

If the number of arguments is not 2, the program displays \n.

Example:

$>./union zpadinton "paqefwtdjetyiytjneytjoeyjnejeyj" | cat -e
zpadintoqefwjy$
$>./union ddf6vewg64f gtwthgdwthdwfteewhrtag6h4ffdhsd | cat -e
df6vewg4thras$
$>./union "rien" "cette phrase ne cache rien" | cat -e
rienct phas$
$>./union | cat -e
$
$>./union "rien" | cat -e
$
*/

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i = 0;
	int	used[256] = {0};	// Array to track if a character (0-255) has been printed

	if (argc == 3)
	{
		while (argv[1][i])
		{
			unsigned char c = argv[1][i];	// Use unsigned char to ensure the character value is between 0 and 255
			if (!used[c])
			{
				used[c] = 1;
				write(1, &c, 1);
			}
			i++;
		}
		i = 0;
		while (argv[2][i])
		{
			unsigned char c = argv[2][i];
			if (!used[c])
			{
				used[c] = 1;
				write(1, &c, 1);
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
	int	i;
	int	found[256] = {0};

	if (argc == 3)
	{
		i = 0;
		while (argv[1][i])
		{
			unsigned char	c = (unsigned char)argv[1][i];
			if (!found[c])
			{
				write(1, &c, 1);
				found[c] = 1;
			}
			i++;
		}
		i = 0;
		while (argv[2][i])
		{
			unsigned char	c = (unsigned char)argv[2][i];
			if (!found[c])
			{
				write(1, &c, 1);
				found[c] = 1;
			}
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
*/

/*
// Modularity
void	print_unique(char *str, int found[256])
{
	int	i;

	i = 0;
	while (str[i])
	{
		unsigned char	c = (unsigned char)str[i];
		if (!found[c])
		{
			write(1, &c, 1);
			found[c] = 1;
		}
		i++;
	}
}

int	main(int argc, char **argv)
{
	int	found[256] = {0};

	if (argc == 3)
	{
		print_unique(argv[1], found);
		print_unique(argv[2], found);
	}
	write(1, "\n", 1);
	return (0);
}
*/
