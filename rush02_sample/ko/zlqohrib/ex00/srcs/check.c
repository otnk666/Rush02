











#include <fcntl.h>
#include <unistd.h>
#include "ft_is.h"
#include "string.h"

void	flag_update(char buffer, char b_buffer, int *flag, int *colon_flag)
{
	if (*flag == 0 && is_spcol(buffer) && is_number(b_buffer))
		*flag = 1;
	if (*flag == 1 && buffer == ':')
		*colon_flag = 1;
	if (*flag == 1 && is_printa1(buffer) && is_spcol(b_buffer) && buffer != ':')
		*flag = 2;
	if (*flag == 2 && buffer == '\n' && is_printa2(b_buffer))
		*flag = 3;
	if (*flag == 3 && is_number(buffer) && b_buffer == '\n')
	{
		*flag = 0;
		*colon_flag = 0;
	}
}

int		is_valid(char buffer, int flag, int colon_flag)
{
	if (buffer == '\n' && !colon_flag)
		return (0);
	if (flag == 0 && !is_number(buffer))
		return (0);
	if (flag == 1 && !is_spcol(buffer))
		return (0);
	if (flag == 2 && !is_printa2(buffer))
		return (0);
	if (flag == 3 && buffer != '\n')
		return (0);
	return (1);
}

int		check_dict(char *source_file)
{
	int		file;
	int		flag;
	int		colon_flag;
	char	buffer;
	char	b_buffer;

	flag = 0;
	b_buffer = '\0';
	file = open(source_file, O_RDONLY);
	while (read(file, &buffer, 1))
	{
		flag_update(buffer, b_buffer, &flag, &colon_flag);
		if (!is_valid(buffer, flag, colon_flag))
			return (0);
		b_buffer = buffer;
	}
	close(file);
	return (1);
}

int		check_input_str(char *str)
{
	int		digits;
	int		i;

	digits = ft_strlen(str);
	i = 0;
	if (str[0] == '0' && digits != 1)
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}
