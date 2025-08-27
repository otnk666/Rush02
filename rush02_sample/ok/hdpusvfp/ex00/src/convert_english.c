











#include "ft.h"
#include "dictionary.h"
#include "lookup_dictionary.h"
#include "convert_english.h"

int		wordslen(int *entries, int digit_entry, const t_dic *dic)
{
	int		i;
	int		len;
	int		nums3_entry;

	i = 0;
	nums3_entry = -1;
	len = 0;
	while (i < 3)
	{
		if (entries[i] > 0)
		{
			len += ft_strlen(dic[entries[i]].value) + 1;
			if (i == 2)
			{
				nums3_entry = lookup_dict("100", dic);
				if (nums3_entry == -1)
					return (-1);
				len += ft_strlen(dic[nums3_entry].value) + 1;
			}
		}
		i++;
	}
	if (digit_entry > 0)
		len += ft_strlen(dic[digit_entry].value) + 1;
	return (len);
}

char	*make_words(int *entries, int digit_entry,
							int flg_last, const t_dic *dic)
{
	int		i;
	char	*str;
	int		nums3_entry;

	if ((i = wordslen(entries, digit_entry, dic)) == -1)
		return (NULL);
	str = (char *)malloc(i * sizeof(char));
	str[0] = '\0';
	i = 2;
	if ((nums3_entry = lookup_dict("100", dic)) == -1)
		return (NULL);
	while (i >= 0)
	{
		if (entries[i] > 0)
		{
			ft_strcat(ft_strcat(str, dic[entries[i]].value), " ");
			if (i == 2)
				ft_strcat(ft_strcat(str, dic[nums3_entry].value), " ");
		}
		i--;
	}
	if (digit_entry >= 0)
		ft_strcat(ft_strcat(str, dic[digit_entry].value), " ");
	del_space_last(str, flg_last);
	return (str);
}

void	get_entries_from_dic(int *nums3, int *entries, const t_dic *dic)
{
	char	str[4];
	int		i;

	i = 0;
	while (i < 3)
		entries[i++] = -2;
	if (nums3[2] != 0)
		entries[2] = lookup_dict(ft_nbr2str(nums3[2] / 100, str), dic);
	if (nums3[1] != 0)
	{
		if (nums3[1] == 10)
			entries[1] = lookup_dict(ft_nbr2str((nums3[1] +
												nums3[0]), str), dic);
		else
		{
			entries[1] = lookup_dict(ft_nbr2str(nums3[1], str), dic);
			entries[0] = lookup_dict(ft_nbr2str(nums3[0], str), dic);
		}
	}
	else
		entries[0] = lookup_dict(ft_nbr2str(nums3[0], str), dic);
}

char	*convert_nums3(int *nums3, int digit_size,
								int flg_last, const t_dic *dic)
{
	int		i;
	char	*digit_str;
	int		entries[3];
	int		digit_entry;

	i = 0;
	get_entries_from_dic(nums3, entries, dic);
	digit_entry = -2;
	if (digit_size > 0 && (nums3[0] + nums3[1] + nums3[2]) > 0)
	{
		if ((digit_str = malloc(sizeof(char) * (3 * digit_size + 2))) == 0)
			return (NULL);
		digit_str[0] = '1';
		digit_str[1] = '\0';
		i = 0;
		while (i++ < digit_size)
			ft_strcat(digit_str, "000");
		digit_entry = lookup_dict(digit_str, dic);
		free(digit_str);
	}
	if (entries[2] == -1 || entries[1] == -1 ||
		entries[0] == -1 || digit_entry == -1)
		return (NULL);
	return (make_words(entries, digit_entry, flg_last, dic));
}

int		convert_english(int *values, int size, const t_dic *dic)
{
	int		nums3[3];
	int		i;
	char	**words;
	int		last;

	if (size == 1 && values[0] == 0)
		return (print_convert_zero(dic));
	words = (char **)malloc(size * sizeof(char *));
	i = size;
	while (--i >= 0)
	{
		if (values[i] != 0)
			last = i;
	}
	i = size;
	while (--i >= 0)
	{
		decompote_value(values[i], nums3);
		words[i] = convert_nums3(nums3, i, last == i, dic);
		if (words[i] == NULL)
			return (-1);
	}
	print_convert_words(words, size);
	free_words(words, size);
	return (1);
}
