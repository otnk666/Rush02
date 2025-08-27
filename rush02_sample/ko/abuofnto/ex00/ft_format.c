











void	delete_space(char *str)
{
	int		flag;
	char	*begin;
	char	*end;

	flag = 0;
	begin = str;
	end = begin;
	while (*end != '\0')
	{
		if (*end != ' ' || flag)
		{
			*begin++ = *end;
			if (*end == ':')
			{
				flag = 1;
				while (*(end + 1) == ' ')
					++end;
			}
			else if (*end == '\n')
				flag = 0;
		}
		++end;
	}
	*begin = '\0';
}

void	delete_empty_line(char *str)
{
	char	*begin;
	char	*end;

	begin = str;
	end = begin;
	while (*end != '\0')
	{
		if (*end == '\n' && *(end + 1) == '\n')
			++end;
		else
			*begin++ = *end++;
	}
	*begin = '\0';
}
