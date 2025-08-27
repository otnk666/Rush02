











#include "rush02.h"

int		call_dict_err(void)
{
	ft_putstr("Dict Error\n");
	return (0);
}

int		ft_strmatch(char *s1, char *s2)
{
	unsigned int	i;
	unsigned int	len_s1;
	unsigned int	len_s2;
	int				diff;

	i = 0;
	diff = -1;
	len_s1 = 0;
	while (s1[len_s1] != '\0')
		len_s1++;
	len_s2 = 0;
	while (s2[len_s2] != '\0')
		len_s2++;
	if (len_s1 != len_s2)
		return(diff);
	else
	{
		while ((s1[i] != '\0' || s2[i] != '\0') && i < len_s1)
		{
			if ((diff = s1[i] - s2[i]) != 0)
				return (diff);
			i++;
		}
	}
	return (diff);
}

int		count_digits(char *source)
{
	int		count;

	count = 0;
	while (source[count] != '\0')
		count++;
	return (count);
}

