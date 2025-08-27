











#include <unistd.h>
#include "../includes/ft.h"

void	print_word(int i, char *argv, char *str)
{
	int		j;
	int		k;

	j = i / 3;
	if (i % 3 != 0)
		j++;
	k = j;
	while (j != 0)
	{
		print_num_to_word(str);
		j--;
	}
	wirte(1, "\n", 1);
}

int		main(int argc, char **argv)
{
	int		string_len;
	char	*str;

	string_len = check(argc, argv);
	if (string_len == -1)
		dic_error();
	if (!(res = (char *)malloc(sizeof(char) * 4)))
		dic_error();
	print_word(i, argv, str);	
}
