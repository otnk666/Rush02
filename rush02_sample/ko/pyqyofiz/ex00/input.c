











#include <unistd.h>

#include "rush02.h"

int		check_number(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (('0' > str[i]) || (str[i] > '9'))
		{
			ERROR;
			return (FALSE);
		}
		i++;
	}
	if (i >= 2 && str[0] == '0')
	{
		ERROR;
		return (FALSE);
	}
	if (i > 39)
	{
		DICT_ERROR;
		return (FALSE);
	}
	return (TRUE);
}

int		check_filename(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((' ' > str[i] || str[i] > '~'))
		{
			DICT_ERROR;
			return (FALSE);
		}
		i++;
	}
	return (TRUE);
}

char	*check_input(int argc, char *argv1, char *argv2)
{
	int		ret;
	int		ret2;
	int		i;
	char	*str;

	i = 0;
	if (argc == 2)
	{
		if (check_number(argv1) == FALSE)
			return (NULL);
		str = read_dict(DICT_FILE);
	}
	else
	{
		ret = check_number(argv2);
		ret2 = check_filename(argv1);
		if (ret == FALSE || ret2 == FALSE)
			return (NULL);
		str = read_dict(argv1);
	}
	if (str != NULL)
		str = check_format(str);
	return (str);
}
