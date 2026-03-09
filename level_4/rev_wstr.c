/*
Assignment name  : rev_wstr
Expected files   : rev_wstr.c
Allowed functions: write, malloc, free
--------------------------------------------------------------------------------

Write a program that takes a string as a parameter, and prints its words in
reverse order.

A "word" is a part of the string bounded by spaces and/or tabs, or the
begin/end of the string.

If the number of parameters is different from 1, the program will display
'\n'.

In the parameters that are going to be tested, there won't be any "additional"
spaces (meaning that there won't be additionnal spaces at the beginning or at
the end of the string, and words will always be separated by exactly one space).

Examples:

$> ./rev_wstr "You hate people! But I love gatherings. Isn't it ironic?" | cat -e
ironic? it Isn't gatherings. love I But people! hate You$
$>./rev_wstr "abcdefghijklm"
abcdefghijklm
$> ./rev_wstr "Wingardium Leviosa" | cat -e
Leviosa Wingardium$
$> ./rev_wstr | cat -e
$
*/

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;				// index that scans the string from the end
	int	j;				// index to mark the start of each word
	int	need_space;		// flag to print a space between words

	need_space = 0;
	if (argc == 2)
	{
		i = 0;
		while (argv[1][i])
			i++;
		i--;
		while (i >= 0)
		{
			while (i >= 0 && (argv[1][i] == ' ' || argv[1][i] == '\t'))
				i--;
			j = i;
			while (j >= 0 && argv[1][j] != ' ' && argv[1][j] != '\t')
				j--;
			if (need_space)
				write(1, " ", 1);
			write(1, &argv[1][j + 1], i - j);
			need_space = 1;
			i = j;
		}
	}
	write(1, "\n", 1);
	return (0);
}
