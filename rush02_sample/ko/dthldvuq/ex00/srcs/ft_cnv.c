











void	ft_digit(char *digit, int len, int i)
{
	int j;

	digit[0] = '1';
	j = 1;
	while (j <= (len - 1 - i))
	{
		digit[j] = '0';
		j++;
	}
	digit[j] = '\0';
}

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	while (*dest++ != '\0')
		;
	dest--;
	if (nb != 0)
	{
		while (*src && nb--)
			*dest++ = *src++;
	}
	*dest++ = '\0';
	return (dest);
}

char	*ft_cnv(char *in, char *out)
{
	int		len;
	int		i;
	char	digit[50];

	len = 0;
	while (in[len])
		len++;
	i = 0;
	while (i < len)
	{
		if (in[i] == '0' && len == 1)
			ft_strncat(out, "0 ", 2);
		else if ((in[i] == '0') && (i >= len - 3))
			;
		else if (((len - 1 - i) % 3) == 2)
		{
			if (in[i] == '0')
				;
			else
			{
				ft_strncat(out, &in[i], 1);
				ft_strncat(out, " 100 ", 5);
			}
		}
		else if (((len - 1 - i) % 3) == 1)
		{
			if (in[i] == '0')
				;
			else if (in[i] == '1')
			{
				ft_strncat(out, &in[i], 2);
				ft_strncat(out, " ", 1);
			}
			else
			{
				ft_strncat(out, &in[i], 1);
				ft_strncat(out, "0 ", 2);
			}
		}
		else
		{
			ft_digit(digit, len, i);
			if ((in[i - 1] == '1') && (i == len - 1))
				;
			else if (in[i] == '0' && in[i - 1] == '0' && in[i - 2] == '0')
				;
			else if (in[i] == '0' || in[i - 1] == '1')
			{
				ft_strncat(out, digit, sizeof(digit));
				ft_strncat(out, " ", 1);
			}
			else if ((len - 1 - i) != 0)
			{
				ft_strncat(out, &in[i], 1);
				ft_strncat(out, " ", 1);
				ft_strncat(out, digit, sizeof(digit));
				ft_strncat(out, " ", 1);
			}
			else
			{
				ft_strncat(out, &in[i], 1);
				ft_strncat(out, " ", 1);
			}
		}
		i++;
	}
	i = 0;
	while (out[i] != '\0')
		i++;
	out[i - 1] = '\0';
	return (out);
}
