#include "main.h"

/**
 * times_table - Prints the 9 times table, starting with 0
 */
void times_table(void)
{
	int row = 0;
	int col;
	int p;

	while (row <= 9)
	{
		col = 0;
		while (col <= 9)
		{
			p = row * col;
			if (col != 0)
			{
				_putchar(',');
				_putchar(' ');
				if (p < 10)
				{
					_putchar(' ');
				}
			}
			if (p >= 10)
			{
				_putchar(p / 10 + '0');
			}
			_putchar(p % 10 + '0');
			col++;
		}
		_putchar('\n');
		row++;
	}
}
