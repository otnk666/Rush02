











#include "data.h"
#include "dict.h"
#include "io.h"
#include "function.h"
#include "check.h"
#include "convert2.h"

int		search(t_dict *dictionary, char *key)
{
	if (*key == '\0')
		return (0);
	while (dictionary->value)
	{
		if (ft_strcmp(dictionary->key, key))
		{
			ft_read_words(dictionary->value);
			return (1);
		}
		dictionary++;
	}
	return (0);
}

void	ft_three_digit(t_dict *dict, char *digits)
{
	char one_digit[2];
	char two_digit[3];

	one_digit[1] = '\0';
	two_digit[1] = '0';
	two_digit[2] = '\0';
	if (ft_strlen(digits) < 3 && search(dict, digits))
		return ;
	if (ft_strlen(digits) == 1)
		search(dict, digits);
	else if (ft_strlen(digits) == 2)
	{
		two_digit[0] = *digits;
		search(dict, two_digit);
		search(dict, digits + 1);
	}
	else if (ft_strlen(digits) == 3)
	{
		one_digit[0] = *digits;
		search(dict, one_digit);
		search(dict, "100");
		if (ft_strcmp(digits + 1, "00"))
			return ;
		return (ft_three_digit(dict, digits + 1));
	}
}

void	call_numeral_unit_heigher(t_dict *dict, int len)
{
	if (len >= 25 && len <= 27)
		search(dict, "1000000000000000000000000");
	else if (len <= 30)
		search(dict, "1000000000000000000000000000");
	else if (len <= 33)
		search(dict, "1000000000000000000000000000000");
	else if (len <= 36)
		search(dict, "1000000000000000000000000000000000");
	else if (len <= 39)
		search(dict, "1000000000000000000000000000000000000");
	else
		return ;
}

void	call_numeral_unit(t_dict *dict, int len)
{
	if (len <= 3)
		return ;
	else if (len <= 6)
		search(dict, "1000");
	else if (len <= 9)
		search(dict, "1000000");
	else if (len <= 12)
		search(dict, "1000000000");
	else if (len <= 15)
		search(dict, "1000000000000");
	else if (len <= 18)
		search(dict, "1000000000000000");
	else if (len <= 21)
		search(dict, "1000000000000000000");
	else if (len <= 24)
		search(dict, "1000000000000000000000");
	else if (len <= 39)
		call_numeral_unit_heigher(dict, len);
	else
		return ;
}

void	convert_to_word(t_dict *dictionary, char *str)
{
	char	box[4];
	char	*pbox;
	int		len;
	int		unitlen;
	int		i;

	len = ft_strlen(str);
	unitlen = len;
	i = 0;
	while (i < (len % 3))
		box[i++] = *str++;
	box[i] = '\0';
	pbox = box;
	if (*pbox)
	{
		ft_three_digit(dictionary, ft_del_zero(pbox));
		call_numeral_unit(dictionary, unitlen);
		if (ft_check_digit(str) == 0)
			return ;
		unitlen -= i;
	}
	convert_to_word_helper(dictionary, str, unitlen);
}
