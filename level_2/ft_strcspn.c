/*
Assignment name	: ft_strcspn
Expected files	: ft_strcspn.c
Allowed functions: None
---------------------------------------------------------------

Reproduce exactly the behavior of the function strcspn
(man strcspn).

The function should be prototyped as follows:

size_t	ft_strcspn(const char *s, const char *reject);
*/

#include <stdio.h>
// str	: string
// c	: complementary (characters NOT in the set)
// spn	: span (length of the initial segment)
// Returns the length of the initial segment of 's' which does not contain any character from 'reject'.
size_t	ft_strcspn(const char *s, const char *reject)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		size_t	j = 0;
		while (reject[j])
		{
			if (s[i] == reject[j])		// To support accented characters, ñ, and other extended characters: if ((unsigned char)s[i] == (unsigned char)reject[j])
				return (i);
			j++;
		}
		i++;
	}
	return (i);
}

/*
int	main(void)
{
	char	s[] = "Hello";
	char	reject[] = "he";

	printf("s = %s\nreject = %s\nft_strcspn = %zu\n", s, reject, ft_strcspn(s, reject));
	return (0);
}
*/

/*
// POINTER-BASED VERSION

size_t	ft_strcspn(const char *s, const char *reject)
{
	const char	*str = s;

	while (*s)
	{
		const char	*rej = reject;
		while (*rej)
		{
			if (*s == *rej)		// if ((unsigned char)*s == (unsigned char)*rej)
				return (s - str);
			rej++;
		}
		s++;
	}
	return (s - str);
}
*/
