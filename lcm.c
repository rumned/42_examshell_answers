unsigned int lcm(unsigned int a, unsigned int b)
{
	unsigned int c;
	unsigned int d = 1;
	unsigned int product;

	if (!a || !b)
		return 0;
	if (a > b)
		c = b;
	else
		c = a;
	while (c > 0)
	{
		if (a % c == 0 && b % c == 0)
		{
			d = c;
			break;
		}
		c--;
	}
	product = a * b;
	return (product / d);
}