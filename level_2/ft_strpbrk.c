/*
Assignment name	: ft_strpbrk
Expected files	: ft_strpbrk.c
Allowed functions: None
---------------------------------------------------------------

Reproduce exactly the behavior of the function strpbrk
(man strpbrk).

The function should be prototyped as follows:

char	*ft_strpbrk(const char *s1, const char *s2);
*/

#include <stdio.h>
// str	: string
// p	: pointer
// brk	: break
// Returns a pointer to the first occurrence in 's1' of any character from 's2'
char	*ft_strpbrk(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i])
	{
		int	j = 0;
		while (s2[j])
		{
			if (s1[i] == s2[j])		// To support accented characters, ñ, and other extended characters: if ((unsigned char)s1[i] == (unsigned char)s2[j])
				return ((char *)&s1[i]);
			j++;
		}
		i++;
	}
	return (NULL);
}

/*
int	main(void)
{
	char	*s1 = "Hello";
	char	*s2 = "l";
	char	*result;

	result = ft_strpbrk(s1, s2);
	printf("s1: %s\ns2: %s\n", s1, s2);
	if (result)
		printf("ft_strpbrk: %s\n", result);
	else
		printf("ft_strpbrk: NULL\n");
	return (0);
}
*/

/*
// POINTER-BASED VERSION
char	*ft_strpbrk(const char *s1, const char *s2)
{
	const char	*p2;
	while (*s1)
	{
		p2 = s2;
		while (*p2)
		{
			if (*s1 == *p2)		// if ((unsigned char)*s1 == (unsigned char)*p2)
				return ((char *)s1);
			p2++;
		}
		s1++;
	}
	return (NULL);
}
*/
