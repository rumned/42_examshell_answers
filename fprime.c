#include <stdlib.h>
#include <stdio.h>
int is_prime(int n)
{
	int i = 2;
	if (n == 1 || n == 0)
		return 0;
	while (i < n)
	{
		if(n % i != 0)
			i++;
		else
			return 0;
	}
	return 1;
}

int main(int ac, char **av)
{
	int factor = 2;
	int first = 1;
	if (ac == 2)
	{
		int number = atoi(av[1]);
		while (factor <= number)
		{
			if (number % factor == 0)
			{
				if (first == 1)
				{
					printf("%d", factor);
					number /= factor;
					first = 0;
				}
				else
				{
					printf("*%d",factor);
					number /= factor;
				}
			}
			else
				factor++;
		}
	}
	printf("\n");
	return 0;
}