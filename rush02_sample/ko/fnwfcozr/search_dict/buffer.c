/* ***:wq
 * *********************************************************************** */











#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include "rush02.h"
#include <string.h>

char    *ft_strcpy(char *dest, char *src);

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int count_newlines(char buffer[765], int ac)
{
	int i;
	int count;

	i = 0;
	count = 0;
	while (i < ac)
	{
		if (buffer[i] == 0x0a)
		{
			count++;
		}
		i++;
	}
	return (count);
}	

int		ft_strlen(char *str)
{
	int		index;

	index = 0;
	while (str[index] != '\0')
		index = index + 1;
	return (index);
}

char	*ft_strdup(char *src)
{
	char	*pt_copied_string;

	pt_copied_string = (char *)malloc(sizeof(char) * (ft_strlen(src) + 1));
	if (pt_copied_string == NULL)
		return (NULL);
	else
		ft_strcpy(pt_copied_string, src);
	return (pt_copied_string);
}

t_dic *proc_buffer(char buffer[768], int ac)
{
	char linebuffer[128];
	int count;
	int i;
	int j;
	int k;
//	int q;
	t_dic	*pt_dict;
//	char c;

	count = count_newlines(buffer, ac);
	pt_dict = (t_dic*)malloc(sizeof(t_dic) * (count + 1));
	k = 0;
	i = 0;
	while (i < count)
	{
		j = 0;
		while (buffer[k] != 0x0a)
		{
			linebuffer[j] = buffer[k];
			j++;
			k++;
		}
		linebuffer[j] = '\0';			// on 0x0a

		pt_dict[i].number = ft_strdup(linebuffer);
		pt_dict[i].meaning = ft_strdup(linebuffer);
		i++;
		k++;
	}
	pt_dict[i].number = 0;
	pt_dict[i].meaning = 0;

	return (pt_dict);
}
		

t_dic *read_file(int fd)
{
	char buffer[768];
	int ret;
	int i;
//	int num_of_records;
	t_dic	*pt_dict;
//	t_dic	*tmp;
//	char c;

	ret = read(fd, buffer, sizeof(buffer));
	if (ret < 0)
	{
		write(1, "Dict Error", 10);
		return (NULL);
	}
	i = 0;

	pt_dict = proc_buffer(buffer, ret);

	
	return (pt_dict);
}

void cleanup(t_dic *pt_dic)
{
	int i;
	int j;
//	int k;
//	char temp[512];
	
// meaning clean up	
	
	i = 0;
	while (pt_dic[i].meaning != 0)
	{	
		j = 0;

		while (pt_dic[i].meaning[j] != ':')
		{
			pt_dic[i].meaning[j] = ' ';
			j++;
		}
		j++;
		while (pt_dic[i].number[j] == ' ')
			j++;
		ft_strcpy(pt_dic[i].meaning, &pt_dic[i].number[j]);
		i++;
	}

//number clean up 
	i = 0;
	while (pt_dic[i].number != 0)
	{
		j = 0;
		while (pt_dic[i].number[j] >= '0' && pt_dic[i].number[j] <= '9')
			j++;
		pt_dic[i].number[j] = '\0';
		i++;
	}
}

t_dic *build_dict(char *file_name)
{
	int	fd;
//	int ret;
	t_dic	*pt_dict;
//	int i;

	fd = open(file_name, O_RDONLY);
	if (fd < 0)
	{
		write(1, "Dict Error\n", 12);
		return (NULL);
	}
	pt_dict = read_file(fd);
	close(fd);

	cleanup(pt_dict);
//	refill(pt_dict);

//	i = 0;
//	while(pt_dict[i].number != 0)
//	{
//		printf("%s\n", pt_dict[i].number);
//		printf("%s\n", pt_dict[i].meaning);
//		i++;
//	}
	return (pt_dict);
}

/*
int main(int argc, char *argv[])
{
	char	*num_string;
	char	*dict_name;
	t_dic	*ret;
	t_dic	*result;
	

	if ((argc != 2) && (argc != 3))
		return (0);
	if (argc == 2)
	{
		num_string = argv[1];
		dict_name = "numbers.dict";
	}
	else
	{
		num_string = argv[2];
		dict_name = argv[1];
	}

	ret = build_dict(dict_name);
	
	result = search_dict(atoi(num_string), ret);
   	printf("%s\n", result->meaning);	

	return (0);
}
*/
