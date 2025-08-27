#include "ft_utility.h"
#include <stdio.h>

int main(int argc, char *argv[])
{
	char *num;

	num = get_sep_num(argc - 1);
	printf("%s\n", num);
	printf("%s\n", argv[0]);

	return 0;
}
