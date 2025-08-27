











#include "rush02.h"

int	ft_strcmp(char *s1, char *s2)
{
	int c;
	int tmp_s1;
	int tmp_s2;

	c = 0;
	while (s1[c] == s2[c])
	{
		if (s1[c] == '\0')
			return (0);
		c++;
	}
	tmp_s1 = s1[c];
	tmp_s1 = tmp_s1 & 0xFF;
	tmp_s2 = s2[c];
	tmp_s2 = tmp_s2 & 0xFF;
	return (tmp_s1 - tmp_s2);
}

t_dic *search_dict(int num_to_lookup, t_dic *pt_dic)
{
	int i;
	char str[3];

	i = 0;

	if (num_to_lookup < 10)
	{
		str[0] = '0' + num_to_lookup;
		str[1] = '\0';
		str[2] = '\0';
	}
	else
	{
		str[0] = '0' + num_to_lookup / 10;
		str[1] = '0' + num_to_lookup % 10;
		str[2] = '\0';
	}

	while(pt_dic[i].number != 0)
	{
		if (ft_strcmp(str, pt_dic[i].number) == 0)
		{
			return (&pt_dic[i]);
		}
		i++;
	}
	write(1, "Dict Error", 10);
	return (NULL);
}

