











#include <stdio.h>
#include <stdlib.h>
#include "common.h"
#include "ft_string.h"
#include "ft_utility.h"

extern	char	*g_p_dict_file;
extern	int		judge_dict_line(char *key, char *record);

char			*find_line(char *key)
{
	FILE	*fp;
	char	buff[MAX_RECORD_SIZE];
	char	*record;
	int		length;

	record = NULL;
	fp = fopen(g_p_dict_file, "r");
	while ((fgets(buff, MAX_RECORD_SIZE, fp) != NULL))
	{
		ft_modify_endofline(buff);
		length = ft_strlen(buff);
		if (judge_dict_line(key, buff) == TRUE)
		{
			record = (char*)malloc(length + 1);
			ft_strcpy(record, buff);
			break ;
		}
	}
	fclose(fp);
	return (record);
}
