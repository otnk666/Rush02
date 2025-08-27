#include <stdio.h>
#include "ft_judge_line.c"

int judge_dict_line(char*, char*);

int main(int argc, char *argv[])
{
	int result = 0;

	argc = 3;
	result = judge_dict_line(argv[1], argv[2]);
	printf("%d\n", result);

	return 0;
}
