











#ifndef FT_DIC_C
# define FT_DIC_C

# include <stdio.h>
# include <stdlib.h>

# include "ft_dic.h"

int		ft_strcmp(char *s1, char *s2);
char	*ft_strcpy(char *dest, char *src);
char	*ft_fget_buff(char *name);

/*
** compaire 1 data and key
** return 0 : not match, 1: match
*/

int		ft_match_key(char *dt, char *key)
{
	int i;

	i = 0;
	while (dt[i] != ':' && key[i] != 0)
	{
		if (dt[i] != key[i])
			return (0);
		i++;
	}
	if (dt[i] == ':' && key[i] == 0)
		return (1);
	return (0);
}

/*
** ft_getkeypair2dat
** RETURN:
** <0: NG data, 1 = success
*/

int		ft_getkeypair2dat(char *dt, char *key, char *val)
{
	int		i;

	i = -1;
	while (dt[++i] != 0 && dt[i] != ':')
		if (dt[i] < '0' || '9' < dt[i])
			return (-1);
	if (dt[i] == 0)
		return (-1);
	i = -1;
	while (dt[++i] != ':')
		key[i] = dt[i];
	key[i] = 0;
	dt += i + 1;
	i = -1;
	while (dt[++i] != 0)
		val[i] = dt[i];
	val[i] = 0;
	return (1);
}

/*
** ft_is_keyval
** 0 : no data
** 1 : data exist
*/

char	**ft_get_dicdat(char *dicnam)
{
	char	**data;

	dicnam += 0;
	data = malloc(sizeof(char) * 2048);
	data[0] = "0:zero";
	data[1] = "1:one";
	data[2] = "2:two";
	data[3] = "3:three";
	data[4] = "4:four";
	data[5] = "5:five";
	data[6] = "6:six";
	data[7] = "7:seven";
	data[8] = "8:eight";
	data[9] = "9:nine";
	data[10] = "10:ten";
	data[11] = "11:eleven";
	data[12] = "12:twelve";
	data[13] = "13:thirteen";
	data[14] = "14:fourteen";
	data[15] = "15:fifteen";
	data[16] = "16:sixteen";
	data[17] = "17:seventeen";
	data[18] = "18:eighteen";
	data[19] = 0;
	return (data);
}

/*
** RETURN
** 0 : nothing
** 1 : exist
*/

int		ft_is_keyval(char *key, char *val)
{
	char	**dat;
	char	k[SIZE_KEY];
	char	v[SIZE_VAL];
	int		i;

	dat = ft_get_dicdat(DIC_DEFAULT);
	i = 0;
	while (dat[i] != 0)
	{
		if (ft_getkeypair2dat(dat[i++], k, v) == 0)
			continue ;
		if (0 == ft_strcmp(k, key))
		{
			ft_strcpy(val, v);
			free(dat);
			return (1);
		}
	}
	free(dat);
	return (0);
}

#endif
