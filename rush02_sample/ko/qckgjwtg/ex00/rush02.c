











#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h>

typedef	struct		s_dict
{
	char			*num;
	char			*str;
}					t_dict;

int		string_length(const char *str)
{
	int				length;

	length = 0;
	while (*str++ != '\0')
	{
		length++;
	}
	return (length);
}

char	*ltrim(const char *string)
{
	char			*tmp;

	tmp = (char *)string;
	while (*tmp == ' ' && *tmp != '\0')
		tmp++;
	return (tmp);
}

char	*rtrim(const char *string)
{
	char			*tmp;
	int				s;

	tmp = (char *)string;
	s = string_length(tmp) - 1;
	while (s > 0 && tmp[s] == ' ')
		s--;
	tmp[s + 1] = '\0';
	return (tmp);
}

char	*unite_blanks(char *string)
{
	char			*tmp;

	tmp = (char *)string;
	while (*string++ != '\0')
	{
		while (*string == ' ' && *(string + 1) == ' ')
		{
			string++;
		}
		*tmp++ = *string++;
	}
	*tmp = '\0';
	return (tmp);
}

char	*trim(const char *string)
{
	return (ltrim(rtrim(string)));
}

int		compare_string(char *s1, char *s2)
{
	while (*s1 == *s2)
	{
		s1++;
		s2++;
		if (*s1 == '\0')
		{
			if (*s2 == '\0')
				return (0);
			else
				return (-1);
		}
		else if (*s2 == '\0')
		{
			if (*s1 == '\0')
				return (0);
			else
				return (1);
		}
	}
	return (*s1 - *s2);
}

char	*copy_string(char *s1, char *s2)
{
	int				i;

	s2 = trim(s2);
	i = 0;
	while (*s2 != '\0')
	{
		while (*s2 == ' ' && *(s2 + 1) == ' ')
		{
			s2++;
		}
		*s1++ = *s2++;
	}
	*(s1 + 1) = '\0';
	return (s1);
}

char	**change_to_trio(char *sn)
{
	(void)sn;
	return (NULL);
}

int		translate(t_dict *dict, char *sn, int max_lin)
{
	int				i;
	char			h;
	char			t;
	char			o;

	change_to_trio(sn);
	h = '3';
	t = '4';
	o = '5';
	i = 0;
	while (i != max_lin)
	{
		if (h >= '1' && '9' <= h)
		{
			if (h == dict[i].num[0] && 0 == dict[i].num[1] & 0 == dict[i].num[2])
			{
				printf("%s ", dict[i].str);
				printf("%s ", dict[28].str);
			}
		}
		if (t >= '2' && '9' <= t)
		{
			if (t == dict[i].num[string_length(dict[i].num) - 2] && '0' == dict[i].num[string_length(dict[i].num) - 1])
			{
				printf("%s ", dict[i].str);
			}
		}
		else if (t == '1' && o == dict[i].num[string_length(dict[i].num)])
		{
			printf("%s ", dict[i].str);
		}
		if (o >= '1' && '9' <= o)
		{
			if (o == dict[i].num[0])
			{
				printf("%s\n", dict[i].str);
			}
		}
		i++;
	}
	return (0);
}

int		read_buffer(char *p, char *sn, int max_lin)
{
	t_dict			*dict;
	int				i;

	dict = (t_dict *)malloc(sizeof(t_dict) * (max_lin + 1));
	i = 0;
	dict[i].num = p;
	while (*p++ != '\0')
	{
		if (*p == ':')
		{
			*p = '\0';
			p++;
			dict[i].str = p;
			i++;
		}
		if (*p == '\n')
		{
			*p = '\0';
			p++;
			dict[i].num = p;
		}
	}
	i = 0;
	while (i < max_lin)
	{
		if (compare_string(sn, dict[i].num) == 0)
		{
			write(1, trim(dict[i].str), string_length(trim(dict[i].str)));
			write(1, "\n", 1);
		}
		i++;
	}
	translate(dict, sn, max_lin);
	return (0);
}

int		estimate_lines(char *buffer)
{
	int		count;

	count = 0;
	while (*buffer != '\0')
	{
		if (*buffer == '\n')
			count++;
		buffer++;
	}
	return (count);
}

int		estimate_letters(char *buffer)
{
	int		count;
	int		max;

	max = 0;
	count = 0;
	while (*buffer != '\0')
	{
		count++;
		if (*buffer == '\n')
		{
			if (max < count)
			{
				max = count;
			}
			count = 0;
		}
		buffer++;
	}
	return (max);
}

int		read_file(int fd, char *sn, int buf_size)
{
	int				max_lin;
	int				max_let;
	int				ret;
	char			*buffer;

	buffer = (char *)malloc(sizeof(char) * buf_size);
	if (buffer == NULL)
		write(1, "Memory Error\n", 14);
	else
	{
		while (1)
		{
			ret = read(fd, buffer, buf_size);
			if (ret < 0)
			{
				write(1, "Dict Error\n", 12);
				close(fd);
				return (-1);
			}
			if (ret == 0)
				break ;
		}
		max_lin = estimate_lines(buffer);
		max_let = estimate_letters(buffer);
		read_buffer(buffer, sn, max_lin);
	}
	return (0);
}

int		estimate_file(int fd)
{
	int				ret;
	int				count;
	char			buffer[1];

	count = 0;
	while (1)
	{
		ret = read(fd, buffer, sizeof(buffer));
		count++;
		if (ret < 0)
		{
			write(1, "Dict Error\n", 12);
			close(fd);
			return (1);
		}
		if (ret == 0)
		{
			break ;
		}
	}
	return (count);
}

void	open_file(char *sf, char *sn)
{
	int				fd;
	int				fe;
	int				buf_size;

	fe = open(sf, O_RDONLY | O_CLOEXEC);
	if (fe < 0)
	{
		write(1, "Dict Error\n", 12);
		return ;
	}
	buf_size = estimate_file(fe);
	fd = open(sf, O_RDONLY | O_CLOEXEC);
	if (fd < 0)
	{
		write(1, "Dict Error\n", 12);
		return ;
	}
	read_file(fd, sn, buf_size);
	close(fd);
}

int		check(char *s)
{
	int		i;
	int		n;

	n = string_length(s);
	i = 0;
	while (i < n)
	{
		if (s[i] < '0' || s[i] > '9')
		{
			write(1, "Error\n", 6);
			return (1);
		}
		i++;
	}
	return (0);
}

int		main(int argc, char *argv[])
{
	char			*sn;
	char			*sd;
	char			*sm;
	int				c;

	c = 0;
	sd = "numbers.dict";
	if (argc == 2)
	{
		sn = argv[1];
		c = check(sn);
		open_file(sd, sn);
	}
	else if (argc == 3)
	{
		sm = argv[1];
		sn = argv[2];
		c = check(sn);
		open_file(sd, sn);
		open_file(sm, sn);
	}
	else if (c)
	{
		write(1, "Error\n", 6);
	}
	return (0);
}
