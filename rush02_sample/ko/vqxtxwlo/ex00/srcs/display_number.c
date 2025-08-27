











#include <stdlib.h>
#include "display.h"
#include "t_dict.h"
#include "ft_strstr.h"

char	*search_dict(char *key, t_dict *dict)
{
	int i;

	i = 0;
	while (dict[i].key && dict[i].value)
	{
		if (!ft_strcmp(key, dict[i].key))
		{
			return (dict[i].value);
		}
		i++;
	}
	return (NULL);
}

int		display_ten(char *ten, t_dict *dict, char **words, int n)
{
	char	tmp[3];

	if (ten[0] == '0' && ten[1] == '0')
		return (n);
	if (ten[0] == '0' && ten[1] == '\0')
	{
		words[n++] = search_dict(ten, dict);
		return (n);
	}
	if (*ten == '0')
		ten++;
	words[n++] = search_dict(ten, dict);
	if (!words[n - 1])
	{
		n--;
		tmp[0] = ten[1];
		tmp[1] = '\0';
		ten[1] = '0';
		words[n++] = search_dict(ten, dict);
		if (tmp[0] != '0')
			words[n++] = search_dict(tmp, dict);
	}
	return (n);
}

int		display_hundred(char *hundred, t_dict *dict, char **words, int n)
{
	int		len;
	char	tmp[3];

	len = ft_strlen(hundred);
	if (len == 3)
	{
		if (hundred[0] != '0')
		{
			tmp[0] = hundred[0];
			tmp[1] = '\0';
			words[n++] = search_dict(tmp, dict);
			words[n++] = search_dict("100", dict);
		}
		hundred++;
	}
	n = display_ten(hundred, dict, words, n);
	return (n);
}

int		display_power(int len, t_dict *dict, char **words, int n)
{
	char	power[100];
	int		i;

	len++;
	if (len < 4)
	{
		return (n);
	}
	power[0] = '1';
	i = 1;
	while (i < len)
	{
		power[i] = '0';
		i++;
	}
	power[i] = '\0';
	words[n++] = search_dict(power, dict);
	return (n);
}

void	display_words(char **words, int n)
{
	int i;

	i = 0;
	while (i < n)
	{
		ft_putstr(words[i]);
		if (i < n - 1)
			ft_putstr(" ");
		i++;
	}
}

void	display_number(char *num_str, t_dict *dict)
{
	int		n;
	int		len;
	int		num_size;
	char	tmp[4];
	char	*words[1024];

	n = 0;
	len = ft_strlen(num_str);
	while (len)
	{
		num_size = (len % 3 ? len % 3 : 3);
		tmp[0] = '\0';
		ft_strlcat(tmp, num_str, num_size + 1);
		if (ft_strcmp(tmp, "000"))
		{
			n = display_hundred(tmp, dict, words, n);
			n = display_power(len - num_size, dict, words, n);
		}
		num_str += num_size;
		len -= num_size;
	}
	display_words(words, n);
}
