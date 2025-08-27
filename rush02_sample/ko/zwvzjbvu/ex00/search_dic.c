











#include <unistd.h>
#include <stdlib.h>

int		ft_strcmp(char *s1, char *s2);
int		ft_strlen(char *str);
void	search_dic(char *argv);

void	do_free(char *copy)
{
	free(copy);
	copy = NULL;
}

void	len_3(char *argv)
{
	char	*copy;

	copy = (char *)malloc(sizeof(char) * 4);
	copy[0] = argv[0];
	copy[0] = '\0';
	search_dic(copy);
	
	search_dic("100");
	if (argv[1] != '0' || argv[2] != '0')
	{
		
		if (argv[1] == '0' && argv[2] != '0')
		{
			copy[0] = argv[2];
			copy[1] = '\0';
		}
		else
		{
			copy[0] = argv[1];
			copy[1] = argv[2];
			copy[2] = '\0';
		}
		search_dic(copy);
	}
	do_free(copy);
}

void	len_2(char *argv)
{
	char	*copy;

	copy = (char *)malloc(sizeof(char) * 3);
	copy[0] = argv[0];
	copy[1] = '0';
	copy[2] = '\0';
	search_dic(copy);
	
	copy[0] = argv[1];
	copy[1] = '\0';
	search_dic(copy);
	do_free(copy);
}

void	len_1(char *argv)
{
	char	*copy;

	copy = (char *)malloc(sizeof(char) * 2);
	copy[0] = argv[0];
	copy[1] = '\0';
	search_dic(copy);
	
	do_free(copy);
}

int		dic_key_number(char *argv)
{
	int		i;
	int		dic_count;

	dic_count = count(dic_key);
	i = -1;
	while (++i < dic_count)
	{
		if (ft_strcmp(dic_key[i], argv) == 0)
			return (i);
		else	if (ft_strcmp(dic_key[i], argv) < 0)
			return (i - 1);
	}
	return (i);
}

void	search_dic(char *argv)
{
	int		i;
	int		len;
	int		dic_count;

	dic_count = count(dic_key); 
	len = count(argv); 
	i = dic_key_number(argv);
	if (ft_strcmp(dic_key[i], argv) == 0)
		return ;
	if (len == 3)
		len_3(argv);
	else	if (len == 2)
		len_2(argv);
}

void	len_over_4(char *argv, int i)
{
	int		j;
	char	*copy;
	int		len;

	len = count(argv);
	copy = (char *)malloc(sizeof(char) * (len + 1));
	j = -1;
	while (dic_key[i][++j] != '\0')
		copy[j] = dic_key[i][j];
	copy[j] = '\0';
	search_dic_over(copy);
	
	j = 0;
	copy[0] = '1';
	while (++j < count(dic_key[i]))
		copy[j] = argv[j + count(argv) - count(dic_key[i])];
	copy[j] = '\0';
	search_dic_over(copy);
	do_free(copy);
}

void	search_dic_over(char *argv)
{
	int		i;
	int		len;
	int		dic_count;

	len = count(argv);
	dic_count = count(dic_key);
	i = dic_key_number(argv);
	if (ft_strcmp(dic_key[i], argv) == 0)
		return ;
	if (i == dic_count && (len - count(dic_key[i])) >= 3)
		return ;
	if ((len - count(dic_key[i])) >= 3)
		return ;
	if (len - count(dic_key[i]) == 2)
		len_3(argv);
	if (len - count(dic_key[i]) == 1)
		len_2(argv);
	if (len - count(dic_key[i]) == 0)
		len_1(argv);
	if (len >= 4)
		len_over_4(argv, i);
}
