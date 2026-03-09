/*
Assignment name  : swap_bits
Expected files   : swap_bits.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function that takes a byte, swaps its halves (like the example) and
returns the result.

Your function must be declared as follows:

unsigned char	swap_bits(unsigned char octet);

Example:

  1 byte
_____________
 0100 | 0001
	 \ /
	 / \
 0001 | 0100
*/

unsigned char	swap_bits(unsigned char octet)
{
	return ((octet >> 4) | (octet << 4));
}

// octet >> 4	: shifts the high nibble to the low nibble position. Example: 10101011 >> 4 = 00001010
// octet << 4	: shifts the low nibble to the high nibble position. Example: 10101011 << 4 = 10110000
// | 			: combines both nibbles to get the swapped result. Result: 10111010


/*
#include <unistd.h>

void	print_bits(unsigned char octet)
{
	int i;
	char bit;
	
	i = 7;
	while (i >= 0)
	{
		bit = ((octet >> i) & 1) + '0';		// Extract the bit at position i and convert it to the ASCII character '0' or '1'
		write(1, &bit, 1);
		i--;
	}
}

int	main(void)
{
	unsigned char	octet = 0x41;	// Example input: 0100 0001 ('A')
	unsigned char	result;
	
	write(1, "Original: ", 10);
	print_bits(octet);				// Show bits before swapping
	write(1, "\n", 1);

	result = swap_bits(octet);
	
	write(1, "Result:   ", 10);
	print_bits(result);				// Show bits after swapping
	write(1, "\n", 1);
	
	return (0);
}
*/
