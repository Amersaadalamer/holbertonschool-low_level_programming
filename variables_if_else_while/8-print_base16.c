#include <stdio.h>
/**
 * main - hexadecimal Prints all the numbers of base 16 in lowercase
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	unsigned int num = 0;
	char c = 'a';

	while (num <= 9)
	{
		putchar(num + '0');
		num++;
	}

	while (c <= 'f')
	{
		putchar(c);
		c++;
	}
	putchar('\n');
	return (0);
}
