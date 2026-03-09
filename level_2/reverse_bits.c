/*
Assignment name  : reverse_bits
Expected files   : reverse_bits.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function that takes a byte, reverses it, bit by bit (like the
example) and returns the result.

Your function must be declared as follows:

unsigned char	reverse_bits(unsigned char octet);

Example:

  1 byte
_____________
 0010  0110
	 ||
	 \/
 0110  0100
*/

unsigned char	reverse_bits(unsigned char octet)
{
	int				i;
	unsigned char	result = 0;

	i = 0;
	while (i < 8)
	{
		result = (result << 1) | (octet & 1);	// Shift result left to make room for the next bit. Add the least significant bit (LSB) of octet using bitwise OR
		octet >>= 1;				// Shift octet right to bring the next bit into the LSB position
		i++;
	}
	return (result);
}

/*
#include <stdio.h>

int	main(void)
{
	int				i;
	unsigned char	bit;
	unsigned char	result;
	
	i = 7;
	bit = 0;
	result = reverse_bits((unsigned char)5);
	while (i >= 0)
	{
		bit = (result >> i & 1) + '0';
		printf("%c", bit);
		i--;
	}
	printf("\n");
	return (0);
}
*/

/*
unsigned char	reverse_bits(unsigned char octet)
{
	int				i;
	unsigned char	result;

	i = 8;
	result = 0;
	while (i--)
	{
		result <<= 1;
		result |= (octet & 1);
		octet >>= 1;
	}
	return (result);
}
*/
