#include <stdio.h>

/**
 * main - finds and prints the largest prime factor of 612852475143
 *
 * Return: Always 0
 */
int main(void)
{
	long n = 612852475143;
	long factor = 2;
	long largest = 0;

	while (n % factor == 0)
	{
		largest = factor;
		n /= factor;
	}

	for (factor = 3; factor * factor <= n; factor += 2)
	{
		while (n % factor == 0)
		{
			largest = factor;
			n /= factor;
		}
	}

	if (n > 2)
		largest = n;

	printf("%ld\n", largest);
	return (0);
}
