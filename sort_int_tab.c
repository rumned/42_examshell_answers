void sort_int_tab(int *tab, unsigned int size)
{
	int j = 0;
	int holder;
	int i = size - 1;

	while ((unsigned int)j < size)
    {
		int smallest = tab[j];
		while (i > j)
        {
			if (tab[i] < smallest)
            {
                holder = smallest;
                smallest = tab[i];
				tab[i] = holder;
				tab[j] = smallest;
            }
            i--;
        }
        j++;
        i = size - 1;
    }
}