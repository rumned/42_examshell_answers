int max(int* tab, unsigned int len)
{
	int largest = *tab;

	while (len > 0)
	{
		if (*tab > largest)
			largest = *tab;
		tab++;
	}
	return (largest);
}