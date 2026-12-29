#include <stdio.h>

/**
 * main - finds and prints the first 98 Fibonacci numbers,
 * starting with 1 and 2, followed by a new line
 *
 * Return: Always 0.
 */
int main(void)
{
	int count;
	unsigned long f1_lo = 1, f1_hi = 0;
	unsigned long f2_lo = 2, f2_hi = 0;
	unsigned long next_lo, next_hi, carry;
	unsigned long scale = 1000000000UL;

	printf("%lu, %lu", f1_lo, f2_lo);

	for (count = 3; count <= 98; count++)
	{
		next_lo = f1_lo + f2_lo;
		carry = next_lo / scale;
		next_lo = next_lo % scale;
		next_hi = f1_hi + f2_hi + carry;

		if (next_hi > 0)
			printf(", %lu%09lu", next_hi, next_lo);
		else
			printf(", %lu", next_lo);

		f1_lo = f2_lo;
		f1_hi = f2_hi;
		f2_lo = next_lo;
		f2_hi = next_hi;
	}
	printf("\n");
	return (0);
}
