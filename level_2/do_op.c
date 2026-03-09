/*
Assignment name  : do_op
Expected files   : *.c, *.h
Allowed functions: atoi, printf, write
--------------------------------------------------------------------------------

Write a program that takes three strings:
- The first and the third one are representations of base-10 signed integers
  that fit in an int.
- The second one is an arithmetic operator chosen from: + - * / %

The program must display the result of the requested arithmetic operation,
followed by a newline. If the number of parameters is not 3, the program
just displays a newline.

You can assume the string have no mistakes or extraneous characters. Negative
numbers, in input or output, will have one and only one leading '-'. The
result of the operation fits in an int.

Examples:

$> ./do_op "123" "*" 456 | cat -e
56088$
$> ./do_op "9828" "/" 234 | cat -e
42$
$> ./do_op "1" "+" "-43" | cat -e
-42$
$> ./do_op | cat -e
$
*/

#include <stdlib.h>
#include <stdio.h>

int	main(int argc, char **argv)
{
	int		a;
	int		b;
	char	op;
	int		result;

	if (argc == 4)
	{
		a = atoi(argv[1]);
		b = atoi(argv[3]);
		op = argv[2][0];
	
		if (op == '+')
			result = a + b;
		else if (op == '-')
			result = a - b;
		else if (op == '*')
			result = a * b;
		else if (op == '/')
		{
			if (b == 0)
				result = 0;
			else
				result = a / b;
		}
		else if (op == '%')
		{
			if (b == 0)
				result = 0;
			else
				result = a % b;
		}
		printf("%d", result);
	}
	printf("\n");
	return (0);
}

/*
// Modularity

#include <stdio.h>
#include <stdlib.h>

int	do_op(int a, int b, char op)
{
	if (op == '+')
		return (a + b);
	else if (op == '-')
		return (a - b);
	else if (op == '*')
		return (a * b);
	else if (op == '/')
	{
		if (b == 0)
			return (0);
		else
			return (a / b);
	}
	else if (op == '%')
	{
		if (b == 0)
			return (0);
		else
			return (a % b);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	if (argc == 4)
	{
		int		a;
		int		b;
		char	op;
		int		result;
	
		a = atoi(argv[1]);
		b = atoi(argv[3]);
		op = argv[2][0];
		result = do_op(a, b, op);
		printf("%d", result);
	}
	printf("\n");
	return (0);
}
*/