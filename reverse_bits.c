unsigned char	reverse_bits(unsigned char octet)
{
	int				i = 7;
	char			buf[8];
	unsigned char	res = 0;

	while (i >= 0)
	{
		buf[i] = octet % 2 + '0';
		octet /= 2;
		i--;
	}
	i = 7;
	while (i >= 0)
	{
		res = (res << 1) + (buf[i] - '0');
		// res = res * 2 + (buf[i] - '0');
		i--;
	}
	return (res);
}