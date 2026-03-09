/*
Assignment name	: ft_strspn
Expected files	: ft_strspn.c
Allowed functions: None
---------------------------------------------------------------

Reproduce exactly the behavior of the strspn function 
(man strspn).

The function should be prototyped as follows:

size_t	ft_strspn(const char *s, const char *accept);
*/

#include <stdio.h>

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (s[i])
	{
		j = 0;
		int	found = 0;
		while (accept[j])
		{
			if (s[i] == accept[j])
			{
				found = 1;
				break;
			}
			j++;
		}
		if (!found)
			break;
		i++;
	}
	return (i);
}

/*
int	main(void)
{
	const char	s[] = "Hello";
	const char	accept[] = "He";

	printf("s = %s\naccept = %s\nft_strspn = %zu\n", s, accept, ft_strspn(s, accept));
	return (0);
}
*/

/*
// POINTER-BASED VERSION
size_t	ft_strspn(const char *s, const char *accept)
{
	const char	*start = s;

	while (*s)
	{
		const char	*acc = accept;
		while (*acc && *acc != *s)
			acc++;
		if (!*acc)
			break;
		s++;
	}
	return (s - start);
}
*/
