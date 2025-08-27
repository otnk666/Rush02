











#include "declaration.h"
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

char	*ft_strcat(char *dest, char *src)
{
	int i;
	int j;

	i = -1;
	j = -1;
	while (dest[++j] != '\0')
		;
	while (src[++i] != '\0')
		dest[i + j] = src[i];
	dest[i + j] = '\0';
	return (dest);
}

char	*ft_strcpy(char *dest, char *src)
{
	int i;

	i = 0;
	while (1)
	{
		dest[i] = src[i];
		if (src[i] == '\0')
		{
			dest[i] = src[i];
			return (dest);
		}
		i++;
	}
}

char	*import_dict(char *fname, char *buff, int buffsize)
{
	int fd;
	int rc;
	char *str;

	str = buff;
	
	fd = open(fname, O_RDONLY);
	if (fd == -1)
	{
		printf("Error: Could not open file.");
		return (NULL);
	}

	
	rc = read(fd, str, buffsize);
	if (rc == -1)
	{
		printf("Error: Could not read file.");
		return (NULL);
	}

	
	close(fd);

	
	return (buff);
}

typedef struct s_ref{
	char*	number;
	char*	letters;
	struct s_ref *next;
}		t_ref;

int	main(int argc, char *argv[])
{
	char *dictionary;
	char *number;
	char *dict;
	int i = 0;
	int j = 0;
	int k = 0;
	struct s_ref *ref;
	int l = 0;
	int tmp = 0;

	dictionary = 0;
	number = 0;

	
	
	
	//引数なし
	if (argc == 1)
	{
		printf ("argc = 1\n");
		printf ("No variables input.\n");
	}
	//引数　数字のみ
	else if (argc == 2)
	{
		printf ("argc = 2\n");
		number = argv[1];
	}
	//引数　辞書と数字
	else if (argc == 3)
	{
		printf ("argc = 3\n");
		dictionary = argv[1];
		number = argv[2];
	}
	//引数エラー
	else
	{
		write(1, "Error\n", 6);
		return (0);
	}

	
	
	
	if (dictionary == '\0')
	{
		dictionary = "./numbers.dict";
	}

	dict = (char *)malloc(sizeof(char) * 100 * 2 * 256);
	dict = import_dict(dictionary, dict, 256 * 2 * 100);
	ref = malloc(sizeof(t_ref) * 10000);

	// 読み込み内容を１文字ずつループ
	while (i < 10000000 && dict[i] != '\0')
	{
		// コロンまでを処理
		if (j == 0)
		{
			if (i == 0)
				tmp = i;
			if (dict[i] >= '0' && dict[i] <= '9')
				l++;
			if (dict[i] == ':')
			{
				ref[k].number = &dict[tmp];
				dict[tmp + l] = '\0';
				tmp = i+1;
				l = 0;
				j += 1;
			}
		}
		// :以降 \nまでを処理
		if (j == 1)
		{
			if (dict[i] >= 33 && dict[i] <= 126)
				l++;
			if (dict[i] == '\n')
			{
				ref[k].letters = &dict[i - l];
				dict[i] = '\0';
				tmp = i + 1;
				l = 0;
				j -= 1;
				k++;
			}
		}
		i++;
	}

	i = 0;
	//表示関数
	while (i < k)
	{
		printf("i: %d, num: %s, letter: %s\n",i, ref[i].number,ref[i].letters);
		i++;
	}

	
	free(dict);
	free(ref);

	return (0);
}
