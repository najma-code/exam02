/*
Assignment name  : flood_fill
Expected files   : *.c, *.h
Allowed functions: -
--------------------------------------------------------------------------------
Write a function that takes a char ** as a 2-dimensional array of char, a 
t_point as the dimensions of this array and a t_point as the starting point.
Starting from the given 'begin' t_point, this function fills an entire zone 
by replacing characters inside with the character 'F'. A zone is an group of 
the same character delimitated horizontally and vertically by other characters
or the array boundry.
The flood_fill function won't fill diagonally.
The flood_fill function will be prototyped like this:
  void  flood_fill(char **tab, t_point size, t_point begin);
The t_point structure is prototyped like this:
  typedef struct  s_point
  {
	int           x;
	int           y;
  }               t_point;
Example:
$> cat test_main.c
#include "test_functions.h"
#include "flood_fill.h"
int main(void)
{
	char **area;
	t_point size = {8, 5};
	t_point begin = {2, 2};
	char *zone[] = {
		"1 1 1 1 1 1 1 1",
		"1 0 0 0 1 0 0 1",
		"1 0 0 1 0 0 0 1",
		"1 0 1 1 0 0 0 1",
		"1 1 1 0 0 0 0 1",
	}
	area = make_area(zone);
	print_tab(area);
	flood_fill(area, size, begin);
	putc('\n');
	print_tab(area);
	return (0);
}
$> gcc flood_fill.c test_main.c test_functions.c -o flood_fill; ./flood_fill
1 1 1 1 1 1 1 1
1 0 0 0 1 0 0 1
1 0 0 1 0 0 0 1
1 0 1 0 0 0 0 1
1 1 0 0 0 0 0 0
1 1 1 1 1 1 1 1
1 F F F 1 0 0 1
1 F F 1 0 0 0 1
1 F 1 0 0 0 0 1
1 1 0 0 0 0 0 0
$> 
------------------------------------------------------------------------------
*/

#include "flood_fill.h"

void	fill(char **tab, t_point size, int x, int y, char target)
{
	if (x < 0 || y < 0 || x >= size.x || y >= size.y)	// Check if (x, y) is outside the boundaries of the grid
		return ;
	if (tab[y][x] != target || tab[y][x] == 'F')	// Stop recursion if the current cell is not the target character
		return ;
	tab[y][x] = 'F';	// Fill current cell [character in the column x of the row y] with 'F'
	fill(tab, size, x + 1, y, target);	// Recurse in 4 directions (no diagonals) [recursive DFS (Depth-First Search)]
	fill(tab, size, x - 1, y, target);
	fill(tab, size, x, y + 1, target);
	fill(tab, size, x, y - 1, target);
}

void	flood_fill(char **tab, t_point size, t_point begin)
{
	char	target = tab[begin.y][begin.x];
	if (target != 'F')							// Only start fill if the starting cell is not already 'F'
		fill(tab, size, begin.x, begin.y, target);
}

/*
#include <stdio.h>
#include <stdlib.h>

char	**parse_zone(char **zone, t_point size)
{
	char	**area = malloc(sizeof(char *) * size.y);

	if (!area)
		return NULL;
	for (int y = 0; y < size.y; y++)
	{
		area[y] = malloc(sizeof(char) * (size.x + 1));
		if (!area[y])
		{
			for (int i = 0; i < y; i++)
				free(area[i]);
			free(area);
			return NULL;
		}
		int	idx_zone = 0;
		int	idx_area = 0;
		while (zone[y][idx_zone] != '\0')
		{
			if (zone[y][idx_zone] != ' ')
				area[y][idx_area++] = zone[y][idx_zone];
			idx_zone++;
		}
		area[y][idx_area] = '\0';
	}
	return area;
}

void	print_tab(char **tab, t_point size)
{
	for (int y = 0; y < size.y; y++)
	{
		for (int x = 0; x < size.x; x++)
		{
			putchar(tab[y][x]);
			if (x < size.x -1)
				putchar(' ');
		}
		putchar('\n');
	}
}

int	main(void)
{
	char	*zone[] = {
		"1 1 1 1 1 1 1 1",
		"1 0 0 0 1 0 0 1",
		"1 0 0 1 0 0 0 1",
		"1 0 1 1 0 0 0 1",
		"1 1 1 0 0 0 0 1",
		NULL
	};

	t_point	size = {8, 5};
	t_point	begin = {2, 2};

	char	**area = parse_zone(zone, size);
	if (!area)
		return 1;

	print_tab(area, size);
	putchar('\n');
	flood_fill(area, size, begin);
	print_tab(area, size);

	for (int i = 0; i < size.y; i++)
		free(area[i]);
	free(area);

	return 0;
}
*/
