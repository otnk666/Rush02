











#include "data.h"
#include "dict.h"
#include "convert.h"
#include "check.h"

void	convert_to_word_helper(t_dict *dictionary, char *str, int unitlen)
{
	char	box[4];
	char	*pbox;
	int		i;

	i = 0;
	while (*str)
	{
		box[i] = *str;
		str++;
		i++;
		if (i > 2)
		{
			box[i] = '\0';
			pbox = box;
			ft_three_digit(dictionary, ft_del_zero(pbox));
			call_numeral_unit(dictionary, unitlen);
			if (ft_check_digit(str) == 0)
				return ;
			i = 0;
			unitlen -= 3;
		}
	}
}
