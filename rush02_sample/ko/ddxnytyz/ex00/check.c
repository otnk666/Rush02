











#include "rush.h"

int		ft_strcmp_strict(char *s1, char *s2)
{
	int i;

	i = 0;
	if (ft_strlen(s1) != ft_strlen(s2))
		return (1);
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return (1);
		i++;
	}
	return (0);
}

char	**ik_a(char **initial_key)
{
	initial_key[0] = "0";
	initial_key[1] = "1";
	initial_key[2] = "2";
	initial_key[3] = "3";
	initial_key[4] = "4";
	initial_key[5] = "5";
	initial_key[6] = "6";
	initial_key[7] = "7";
	initial_key[8] = "8";
	initial_key[9] = "9";
	initial_key[10] = "10";
	initial_key[11] = "11";
	initial_key[12] = "12";
	initial_key[13] = "13";
	initial_key[14] = "14";
	initial_key[15] = "15";
	initial_key[16] = "16";
	initial_key[17] = "17";
	initial_key[18] = "18";
	initial_key[19] = "19";
	initial_key[20] = "20";
	return (initial_key);
}

char	**ik_b(char **initial_key)
{
	initial_key[21] = "30";
	initial_key[22] = "40";
	initial_key[23] = "50";
	initial_key[24] = "60";
	initial_key[25] = "70";
	initial_key[26] = "80";
	initial_key[27] = "90";
	initial_key[28] = "100";
	initial_key[29] = "1000";
	initial_key[30] = "1000000";
	initial_key[31] = "1000000000";
	initial_key[32] = "1000000000000";
	initial_key[33] = "1000000000000000";
	initial_key[34] = "1000000000000000000";
	initial_key[35] = "1000000000000000000000";
	initial_key[36] = "1000000000000000000000000";
	initial_key[37] = "1000000000000000000000000000";
	initial_key[38] = "1000000000000000000000000000000";
	initial_key[39] = "1000000000000000000000000000000000";
	initial_key[40] = "1000000000000000000000000000000000000";
	return (initial_key);
}

int		id_comp(char *str)
{
	int		n;
	int		m;
	char	**initial_key;

	m = 0;
	n = 0;
	initial_key = (char **)malloc(sizeof(char *) * 41);
	ik_a(initial_key);
	ik_b(initial_key);
	while (n < 41)
	{
		if (ft_strcmp_strict(initial_key[n], str) == 0)
		{
			free(initial_key);
			return (0);
		}
		n++;
	}
	free(initial_key);
	return (2);
}

int		ft_dc(char *str, t_dic *pd)
{
	int i;

	i = 0;
	while (pd[i].id)
	{
		if (pd[i].id == str)
		{
			return (1);
		}
		i++;
	}
	return (0);
}
