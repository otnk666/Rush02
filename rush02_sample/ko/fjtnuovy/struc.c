











int		struc_num(char *file_arr)
{
	int i;
	int cor_num;

	i = 0;
	cor_num = 0;
	while (file_arr[i])
	{
		while (file_arr[i] == 'i')
			cor_num++;
		i++;
	}
	return (cor_num);
}

int		struc_p(char *file_arr)
{
	int i;
	int *sturc_p;
	int cor_num;

	cor_num = struc_num(file_arr);
	struc_p = (int *)malloc((cor_num + 1));

	return (*struc_p);
}

int		insert_sub_struct(char *file_arr, s_dictionary *s_dict, int rec_num, int i, int j)
{
	while (1)
	{
		if (j == 0 || (file_arr[j - 1] == '\0' && flg == 0))
		{
				record[i].key = &file_arr[j];
				flg = 2;
		}
		else if (file_arr[j - 1] == '\0' && flg == 1)
		{
			record[i].value = &file_arr[j];
			flg = 0;
			j++;
			break ;
		}
		else
		{
			if (file_arr[j] == '\0')
				flg = 1;
		}
		j++;
	}
}

void    insert_struc(char *file_arr)
{
    int flg;
	int cor_num;
	int *struc_p;
	int i;
	int j;

	i = 0;
	j = 0;
    flg = 0;
	cor_num = struc_num(file_arr);
	struc_p(file_arr);
    while (++i < rec_num)
		insert_sub_struct(file_arr, s_dictionary *struc_p, cor_num, i, j)
}
