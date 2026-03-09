/*
Assignment name  : ft_strcpy
Expected files   : ft_strcpy.c
Allowed functions:
--------------------------------------------------------------------------------

Reproduce the behavior of the function strcpy (man strcpy).

Your function must be declared as follows:

char    *ft_strcpy(char *s1, char *s2);
*/

char	*ft_strcpy(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
	return (s1);
}

/*
#include <stdio.h>

int	main(void)
{
	char s2[] = "Hello, World!\n";
	char s1[sizeof(s2)];	// Allocates enough space to copy s2, including the null terminator '\0'

	ft_strcpy(s1, s2);
	printf("%s", s1);
	return (0);
}
*/