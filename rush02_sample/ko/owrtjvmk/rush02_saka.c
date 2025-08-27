











#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int ft_strlen(char *num);

void	error(void)
{
	write(1, "Dict Error\n", 12);
}

typedef struct	s_rush02
{
	char *key;
	char *value;
}				dict;

char	**str_cpy(char *src)
{
	int i;
	int j;
	int k;
	char **yotti;

	yotti = (char **)malloc(sizeof(char *) * 45 + 1);
	i = 0;
	j = 0;
	k = 0;
	while (j < 45)
	{
		yotti[j] = (char *)malloc(sizeof(char) * 2000);
		k = 0;
		while (src[i] != '\n' && src[i] != '\0')
		{
			yotti[j][k] = src[i];
			i++;
			k++;
		}
		yotti[j][k] = '\0';
		i++;
		j++;
	}
	yotti[j] = (char *)malloc(sizeof(char));
	yotti[j][0] = '\0';
	return (yotti);
}

char	*ft_get_key(char *key, char *yotti)
{
	int i;

	i = 0;
	while (yotti[i] != ':')
	{
		key[i] = yotti[i];
		i++;
	}
	key[i] = '\0';
	return(key);
}

char	*ft_get_value(char *value, char *yotti)
{
	int i;
	int j;

	i = 0;
	j = 0;
	while (yotti[i] != ':')
	{
		i++;
	}
	i++;
	while (yotti[i] == '\t' || yotti[i] == '\n' || yotti[i] == '\v' ||
	yotti[i] == '\f' || yotti[i] == '\r' || yotti[i] == ' ')
	{
		i++;
	}
	while (yotti[i] != '\0')
	{
		value[j] = yotti[i];
		i++;
		j++;
	}
	value[j] = '\0';
	return(value);
}

void	ft_put_in_structure(dict **ryusei, char **yotti)
{
	char *key;
	char *value;
	dict *horip;
	int i;

	i = 0;
	while (yotti[i][0] != '\0')
	{
		// printf("%d\n", yotti[i][0]);
		//構造体の二次元配列の入れ物のメモリを確保
		horip = (dict *)malloc(sizeof(dict)+1);
		//yottiからKeyの値を入れる為にメモリを確保
		key = (char *)malloc(60);
		//yottiからKeyの値を入れる為にメモリを確保
		value = (char *)malloc(20);
		//Keyに値を入れるための関数の呼び出し
		// horip->key = (dict *)malloc(60);
		horip->key = ft_get_key(key, yotti[i]);
		// horip->value = (dict *)malloc(100);
		horip->value = ft_get_value(value, yotti[i]);
		ryusei[i] = horip;
		i++;
	}
}

int		main(void)
{
	char test_dict[1000];//1000はエラーでない？
	int size;
	int fd;
	int i;
	char **num;
	char **yotti;
	dict **ryusei;

	if ((fd = open("numbers.dict", O_RDONLY)) == -1) //O_RDONLYのコマンド
	{
		error();//エラー処理？どういう挙動する？
		return (-1);
	}
	else if ((size = read(fd, test_dict, 1000)) == -1)
	{
		error();
		return (-1);
	}
	//読み込んだファイルの情報をyottiの中に改行ごとに区切って格納
	yotti = str_cpy(test_dict);
	//構造体の二次元配列に値を入れるためメモリの確保
	ryusei = (dict **)malloc(45000);
	//構造体の二次元配列に値を代入
	ft_put_in_structure(ryusei, yotti);
	//
	//構造体の二次元配列の中身確認用
	i = 0;
	while (ryusei[i] != '\0')
	{
		printf("%s\n", ryusei[i]->key);
		printf("%s\n", ryusei[i]->value);
		i++;
	}
	// ここから数字産出のロジック始まるよ＿
	ft_strlen(*num);	
	int n;

	n = f_strcmp(num, **ryusei);
	write (1, ryusei[n]->value, 100);
}
