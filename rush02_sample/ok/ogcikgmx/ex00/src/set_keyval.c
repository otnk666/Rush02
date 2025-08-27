











#include "dictionary.h"

int		get_keylength(char *str)
{
	int		i;
	int		keylength;

	i = 0;
	keylength = 0;
	while (str[i] != ':')
	{
		if (ft_isspace(str[i]) == 0)
			keylength++;
		i++;
	}
	keylength++;
	return (keylength);
}

char	*get_keystr(char *str)
{
	int		i;
	char	*keystr;

	keystr = (char*)malloc(sizeof(char) * get_keylength(str));
	i = 0;
	while (str[i] != ':')
	{
		if (ft_isspace(str[i]) == 0)
			keystr[i] = str[i];
		i++;
	}
	keystr[i] = '\0';
	return (keystr);
}

int		get_vallength(char *str)
{
	int		i;
	int		j;
	int		vallength;

	vallength = 0;
	i = 0;
	while (str[i] != ':')
		i++;
	i++;
	j = 0;
	while (str[i] != '\n')
	{
		vallength++;
		i++;
	}
	vallength++;
	return (vallength);
}

char	*get_valstr(char *str)
{
	int		i;
	int		j;
	char	*valstr;

	valstr = (char*)malloc(sizeof(char) * get_vallength(str));
	i = get_keylength(str);
	j = 0;
	while (str[i] != '\n')
	{
		if (ft_isspace(str[i]) == 0 && j > 0 && ft_isspace(str[i - 1]) == 1)
		{
			valstr[j] = ' ';
			j++;
		}
		if (ft_isspace(str[i]) == 0)
		{
			valstr[j] = str[i];
			j++;
		}
		i++;
	}
	valstr[j] = '\0';
	return (valstr);
}

void	set_keyval(char *str, t_dic *dic, int row)
{
	char	*keystr;
	char	*valstr;

	keystr = get_keystr(str);
	valstr = get_valstr(str);
	(dic + row)->key = keystr;
	(dic + row)->value = valstr;
}
