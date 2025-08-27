











typedef struct s_rush02
{
	char *key;
	char *value;
}	dict;

int ft_strcmp(char *num, dict **ryusei)
{
	int i;
	int j;
	int k;

	i = 0;
	j = 0;
	k = 0;
	while (num[i] != '\0' || ryusei[j]->key[k] != '\0')
	{
		if (num[i] == ryusei[j]->key[k])
		{
			i++;
			k++;
		}
		else
		{
			j++;
		}
	}
	return (j);
}	

char *ft_strcat(char *dest, int scale)
{
	char src;
	int i;
	int l;

	src = '0';
	i = scale;
	while (src != '\0')
	{
		i++;
		dest[i] = src;
	}
	dest[i] = '\0';
	return (dest);
}

char *ft_fullnum(int scale)
{
	char *fullnum;
	int i;

	i = 0;
	while (scale > 0)
	{		
		fullnum[i] = *ft_strcat(*fullnum, scale);
				//fullnum をキーに辞書から参照。記入
		//while ()	
		//{
			//3ケタノモジイレルしゅつりょく
		//}
		i++;
	}
	return (fullnum);
}

char ft_strcpy(int rest, char *num[])
{
	int i;
	int j;
	char *fullnum[];

	i = 0;
	j = 0;
	if (rest == 0)
	{
		*fullnum = *num;
		return (fullnum);
	}
	while (i < rest)
	{
		fullnum[i] = '0';
		i++;
	}
	while (num[j] != '\0')
	{
		fullnum[i] = num[j];
		i++;
		j++;
	}
}

char *ft_strlen(char **num)
{
	int count;
	int n;
	int i;
	int j;
	int digit;
	int rest;
	char **catnum;

	//数字の桁数カウント
	count = 0;
	while (num[count])
		count ++;
	digit = (count / 3) -1;
	rest = count % 3;
	*num[] = ft_strcpy(rest, num);
//3個区切りで分けた時のブロック数
	j = 0;
	i = 0;
	n = 0;
//3区切りのchar配列を作成//再起でやるよ！
	while (i < digit)
	{
		while (j <= 3)
		{
			catnum[i][j] = *num[n];
			j++;
			n++;
		}
		i++;
	}
	//	three_num[i] = num % (1000 * scale)
	//	scale = scale * 1000;
	//	i++;
	//}
	return (ft_fullnum(catnum));
}

