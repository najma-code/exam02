/*
Assignment name  : print_bits
Expected files   : print_bits.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a function that takes a byte, and prints it in binary WITHOUT A NEWLINE
AT THE END.

Your function must be declared as follows:

void	print_bits(unsigned char octet);

Example, if you pass 2 to print_bits, it will print "00000010"
*/

#include <unistd.h>
// The bits are printed from the most significant bit (MSB) to the least significant bit (LSB)
// Big-endian visual order: the MSB is shown first (left) and corresponds to the highest value bit (2^7)
// Note: In memory, the byte itself may be stored differently depending on system endianness (big vs little endian)
void	print_bits(unsigned char octet)
{
	int				i;
	unsigned char	bit;	// unsigned char ensures MSB is treated as a value bit, not a sign bit (signed char)

	i = 7;		// Start from the MSB (bit 7)
	while (i >= 0)
	{
		bit = ((octet >> i) & 1) + '0';	// Shift the byte right by i positions, mask the LSB, then convert it to the ASCII character '0' or '1' for printing
		write (1, &bit, 1);
		//if (i == 4)		// Optional: print a space between nibbles (4 bits) for readability (not for this exercise)
		//	write(1, " ", 1);
		i--;
	}
}

/*
#include <stdio.h>

int	main(void)
{
	unsigned char	octet;

	octet = 2;
	// printf("Value: %u\n", octet);	// Print the decimal value of octet (optional, for debugging)
	// printf("Binary: ");
	// fflush(stdout);		// It forces all buffered output for the standard output (stdout) to be written immediately to the console. Useful if mixing printf with write() calls
	print_bits(octet);
	printf("\n");
	return (0);
}
*/

// BITWISE OPERATORS

// 1) Bitwise AND (&) - results in 1 only if both bits are 1
//    Common use: check if a particular bit is set
//    Example: a & b

// 2) Bitwise OR (|) - results in 1 if at least one bit is 1
//    Common use: set or activate specific bits
//    Example: a | b

// 3) Bitwise XOR (^) - results in 1 if the bits are different
//    Common use: find differences between bits, used in encryption techniques
//    Example: a ^ b

// 4) Bitwise NOT (~) - inverts all bits
//    Common use: create bit masks or flip bits
//    Example: ~a

// 5) Left shift (<<) - shift bits to the left x times, fills with 0 on the right
//    Common use: multiply by powers of 2
//    Example: a << 1	//	Equivalent to a * 2

// 6) Right shift (>>) - shift bits to the right x times, fills with 0 on the left (logical shift) or the sign bit (arithmetic shift)
//    Common use: divide by powers of 2
//    Example: a >> 1	//	Equivalent to a / 2


// Clear/deactivate a specific bit
// Use a mask with NOT and AND to turn off a bit
// Example: number &= ~mask;

/*
#include <unistd.h>

void	print_bits(unsigned char octet)
{
	int	i;

	i = 7;
	while (i >= 0)
	{
		if ((octet >> i) & 1)
			write(1, "1", 1);
		else
			write(1, "0", 1);
		i--;
	}
}
*/

/*
void	print_bits(unsigned char octet)
{
	int				i;
	unsigned char	bit;

	i = 8;
	while (i--)
	{
		bit = (octet >> i & 1) + '0';
		write (1, &bit, 1);
	}
}
*/

/*
// Check the endianness of the machine
#include <stdio.h>

int main(void)
{
	unsigned int x = 1;
	unsigned char *ptr = (unsigned char *)&x;

	if (*ptr == 1)
		printf("Little-endian\n");
	else
		printf("Big-endian\n");

	return 0;
}
*/
