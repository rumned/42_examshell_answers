#include <unistd.h>
void    print_bits(unsigned char octet)
{
	int i = 7;
	char buf[9] = "abcdefgh";
	while (i >= 0)
	{
		buf[i] = octet % 2 + '0';
		octet /= 2;
		i--;
	}
	buf[8] = '\0';
	i = 0;
	while (buf[i] != '\0')
	{
		write(1, &buf[i], 1);
		i++;
	}
}