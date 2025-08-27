











#include <sys/uio.h>
#include <sys/types.h>
#include <fcntl.h>
#include <stdlib.h>
#include <stdio.h>
#include "rush02.h"
#include "ft_string.c"
#include "index.c"
#include "search_index.c"
// #include "write_index.c"

int		main(int argc, char *argv[])
{
	int		fd;
	char	*path;
	char	*source;
	int		len_src;
	t_index	*head;

	source = 0;
	if ((argc - 1) == 1)
	{
		path = "numbers.dict";
		source = argv[1];
	}
	else if ((argc - 1) == 2)
	{
		path = argv[1];
		source = argv[2];
	}
	fd = open(path, O_RDWR);
	head = add_list(fd, ':');
	len_src = 0;
	while (source[len_src] != '\0')
		len_src++;
	if (rec_search_vals(source, len_src, 0, head) == -1)
	{
		close(fd);
		call_dict_err();
		return(0);
	}
	printf("\n");
//	recursive_write_values(source, len_src, head);
	close(fd);
	return (0);
}

/*
int		main(void)
{
	t_index		*test0 = 0;
	t_index		*test1 = 0;
	t_index		*test2 = 0;
	t_index		*test3 = 0;
	t_index		*test4 = 0;
	t_index		*test5 = 0;
	t_index		*test6 = 0;
	t_index		*test7 = 0;
	char		source[] = "22222222";
	int			len_src;
	int			result;

	test0 = malloc(sizeof(t_index));
	test1 = malloc(sizeof(t_index));
	test2 = malloc(sizeof(t_index));
	test3 = malloc(sizeof(t_index));
	test4 = malloc(sizeof(t_index));
	test5 = malloc(sizeof(t_index));
	test6 = malloc(sizeof(t_index));
	test7 = malloc(sizeof(t_index));

	test0->key = "0";
	test0->value = "zero";
	test0->next_index = test1;
	printf("test0 : %p\n", test0);

	test1->key = "2";
	test1->value = "two";
	test1->next_index = test2;
	printf("test1 : %p\n", test1);

	test2->key = "10";
	test2->value = "ten";
	test2->next_index = test3;
	printf("test2 : %p\n", test2);

	test3->key = "15";
	test3->value = "fifteen";
	test3->next_index = test4;
	printf("test3 : %p\n", test3);

	test4->key = "20";
	test4->value = "twenty";
	test4->next_index = test5;
	printf("test4 : %p\n", test4);

	test5->key = "100";
	test5->value = "hundred";
	test5->next_index = test6;
	printf("test5 : %p\n", test5);

	test6->key = "1000";
	test6->value = "thousand";
	test6->next_index = test7;
	printf("test6 : %p\n", test6);

	test7->key = "1000000";
	test7->value = "million";
	test7->next_index = 0;
	printf("test7 : %p\n", test7);

	len_src = 0;
	while (source[len_src] != '\0')
		len_src++;
	result = rec_search_vals(source, len_src, 0, test0);
	printf("Search result : %d\n", result);
	free(test0);
	free(test1);
	free(test2);
	free(test3);
	free(test4);
	free(test5);
	free(test6);
	free(test7);
	return (0);
}
*/
