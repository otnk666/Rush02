











#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include "rush02.h"
#include <string.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	int	index;

	index = 0;
	while (str[index] != '\0')
	{
		ft_putchar(str[index]);
		index = index + 1;
	}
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

char	*ft_strcpy(char *dest, char *src)
{
	int		c;

	c = 0;
	while (src[c] != '\0')
	{
		dest[c] = src[c];
		c++;
	}
	dest[c] = '\0';
	return (dest);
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
		write(1, "Dict Error", 1);
		return (NULL);
	}
	i = 0;

	pt_dict = proc_buffer(buffer, ret);

	
	return (pt_dict);
}

int is_numeric(char c)
{
	if (c >='0' && c <= '9')
		return (1);
	else
		return (0);
}

int is_printable(char c)
{
	if (c >= 0x20 && c<=0x7e)
		return (1);
	else
		return (0);
}

int is_space(char c)
{
	if (c == '\t' || c == '\n' || c == '\v' \
			|| c == '\f' || c == '\r' || c == ' ')
		return (1);
	else
		return (0);
}











int dict_cleaning_num(t_dict *pt_dic)
{
//remove leading spces if any
	int i;
	int j;
	int k;
	char line_buffer[1024];

	i = 0;
	while(












	while (pt_dic[i].number != 0)
	{	
		k = 0;
		while (is_space(pt_dic[i].number[j]))
			j++;
		while (is_numeric(pt_dic[i]).number[j])
		{
			line_buffer[k] = pt_dic[i].nember[j];
			K++;
			j++;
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

int build_dict(char *file_name)
{
	int	fd;
//	int ret;
	t_dic	*pt_dict;
	int i;

	fd = open(file_name, O_RDONLY);
	if (fd < 0)
	{
		write(1, "Dict Error\n", 12);
		return (1);
	}
	pt_dict = read_file(fd);
	close(fd);

	cleanup(pt_dict);
//	refill(pt_dict);

	i = 0;
	while(pt_dict[i].number != 0)
	{
		printf("%s\n", pt_dict[i].number);
		printf("%s\n", pt_dict[i].meaning);
		i++;
	}
	return (0);
}

int main(int argc, char *argv[])
{
	char	*num_string;
	char	*dict_name;
	int		ret;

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
	return (0);
}
