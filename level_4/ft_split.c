/*
Assignment name  : ft_split
Expected files   : ft_split.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes a string, splits it into words, and returns them as
a NULL-terminated array of strings.

A "word" is defined as a part of a string delimited either by spaces/tabs/new
lines, or by the start/end of the string.

Your function must be declared as follows:

char    **ft_split(char *str);
*/

#include <stdlib.h>

int	ft_isspace(char c)
{
	return (c == ' ' || c == '\t' || c == '\n');
}

int	count_words(char *str)
{
	int	count = 0;
	int	in_word = 0;

	while (*str)
	{
		if (!ft_isspace(*str) && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		else if (ft_isspace(*str))
			in_word = 0;
		str++;
	}
	return (count);
}

char	*malloc_word(char *start, int len)
{
	char	*word = (char *)malloc(len + 1);

	if (!word)
		return NULL;
	for (int i = 0; i < len; i++)
		word[i] = start[i];
	word[len] = '\0';
	return (word);
}

char	**ft_split(char *str)
{
	char	**result;
	int		i = 0;

	int	word_count = count_words(str);
	result = (char **)malloc(sizeof(char *) * (word_count + 1));
	if (!result)
		return NULL;

	while (*str)
	{
		if (!ft_isspace(*str))
		{
			char	*start = str;
			int		len = 0;
			while (*str && !ft_isspace(*str))
			{
				len++;
				str++;
			}
			result[i++] = malloc_word(start, len);
		}
		else
			str++;
	}
	result[i] = NULL;
	return (result);
}

/*
#include <stdio.h>

int	main(void)
{
	char	**words = ft_split("  Hello\tWorld \n this   is a test ");

	if (!words)
	{
		printf("Error: failed to split string\n");
		return (1);
	}
	for (int i = 0; words[i]; i++)
	{
		printf("[%s]\n", words[i]);
		free(words[i]);
	}
	free(words);
	return (0);
}
*/
