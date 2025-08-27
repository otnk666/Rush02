











#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h>

#include "ft_dict.h"
#include "ft_function.h"
#include "ft_atoi.h"

t_list	*initdict(t_list *list, char *readbuf)
{

	return (list);
}

t_list	*insert(char *key, char *value, t_list *list)
{
	int i;

	i = 0;
	while (list[i++].key[0] != '\0')
		;
	if(ft_strcmp(key, ""))
	{
		ft_strcpy(list[i - 1].key, key);
		ft_strcpy(list[i - 1].value, value);
	}
	return (list);
}

int		get(int ii, char *key, char *value, t_list *list)
{
	int i;

	i = 0;
	if (list[ii].key[0] == '\0')
	{
		return (FALSE);
	}
	ft_strcpy(key, list[ii].key);
	ft_strcpy(value, list[ii].value);
	return (TRUE);
}

char	*getstring(char *inputnum, t_list *list)
{
	int		i;
	int		ii;
	int		len;
	char	c;
	char	displayletter[STRUCTSIZE * 10];

	i = 0;
	ft_strncpy(displayletter,"",sizeof(displayletter));
	printf("getstring;%s;%s;%s\n",inputnum,list[i].key,list[i].value);
	while (list[i].key[0] != '\0' )
		if (ft_strcmp(list[i].key, inputnum) == 0)
			return (list[i].value);
	ii = 0;
	while(inputnum != '\0')
	{
		len = ft_strlen(inputnum);
		c = *inputnum;
		i = 0;
		while (list[i].key[0] != '\0' )
			if (ft_strcmp(list[i].key, &c) == 0)
			{
				ft_strcat(displayletter, list[i].key);
				i++;
			}
		i = 0;
		*inputnum = '1';
		while (list[i].key[0] != '\0' )
			if (ft_strcmp(list[i].key, &c) == 0)
			{
				ft_strcat(displayletter, list[i].key);
				i++;
			}
		ii++;
	}
	return (NULL);
}

int		main(void)
{
	t_list mainlist[1000];
	t_list *listptr;
	char keybuff[100];
	char valbuff[100];
	int ii;

	listptr = mainlist;
	mainlist[0].key[0] = '\0';

	//１行格納
	listptr = insert("0", "zero", listptr);
	listptr = insert("1", "one", listptr);
	listptr = insert("2", "two", listptr);
	listptr = insert("3", "three", listptr);
	listptr = insert("4", "four", listptr);
	listptr = insert("", "empty", listptr);
	listptr = insert("10", "ten", listptr);

	ii = 0;
	while(get(ii, keybuff, valbuff, listptr) == TRUE)
	{
		printf("key;%d;%s\n",ii,keybuff);
		printf("val;%d;%s\n",ii,valbuff);
		ii++;
	}
	printf("key;%s;ans;%s\n","42",getstring("42", listptr));
}
