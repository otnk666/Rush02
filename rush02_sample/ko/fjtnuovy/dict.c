











struct s_dict
{
	char key;
	char value;
}	s_dictionary;

int		str_len(char *str)
{
	int		i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int get_file_size(char *path)
{
	int		open_fd;
	int 	file_size;
	int		swap;
	char	buf[1];

	open_fd = open(path, O_RDONLY);
	file_size = 0;
	swap = 1;
	while (swap > 0)
	{
		swap = read(open_fd, buf, 1);
		if (swap == 1)
			file_size++;
	}
	swap = close(open_fd);
	return (file_size);
}

char	keep_memory(char *path)
{ 
	int open_fd;
	int file_byte;
	int i;
	char *mall_p;

	file_byte = get_file_size(path);
	open_fd = open(path, O_RDONLY);
	mall_p = (char *)malloc((file_byte + 1));
	i = 0;
	while (i <= file_byte)
	{
		mall_p[i] = '\0';
		i++;
	}
	read(open_fd, mall_p, file_byte);
	mall_p[file_byte + 1] = '\0';
	free(mall_p);
	close(open_fd);
	return(*mall_p);
}

char make_arr(mall_p)
{
	int i;

	i = 0;
	while (mall_p[i])
	{
		while (mall_p[i] == ' ')
			i++;

		while (mall_p[i] == ':' || mall_p[i] == '\n')
			mall_p[i] = '\0';
			i++;
	}
	return (mall_p);
}
