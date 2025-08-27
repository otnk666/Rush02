











#include <unistd.h>

char	*search_dict(char *dict, char key[]);
void	hundred(char *dict, char *digits);
void	two_digits(char *dict, char *digits);
void	one_integer(char *dict, char *digits);

void	separate_integer(char *dict, char *separater[])
{
	separater[0] = search_dict(dict, "1000");
	separater[1] = search_dict(dict, "1000000");
	separater[2] = search_dict(dict, "1000000000");
	separater[3] = search_dict(dict, "1000000000000");
	separater[4] = search_dict(dict, "100000000000000");
	separater[5] = search_dict(dict, "1000000000000000000");
	separater[6] = search_dict(dict, "1000000000000000000000");
	separater[7] = search_dict(dict, "1000000000000000000000000");
	separater[8] = search_dict(dict, "1000000000000000000000000000");
	separater[9] = search_dict(dict, "1000000000000000000000000000000");
	separater[10] = search_dict(dict, "1000000000000000000000000000000000");
}

int		translate(char *dict, char *target)
{
	int i;
	int is_fill;
	char *three_digits;
	char **separater;

	i = 0;
	is_fill = 10;
	while (i > 0)
	{
		three_digits = &target[i];
		if (three_digits[2] != 0)
			hundred(dict, &three_digits[2]);
		if (three_digits[1] != 0)
			two_digits(dict, &three_digits[1]);
		else if (three_digits[0] != 0)
			one_integer(dict, &three_digits[0]);
		if (three_digits[0] != '0'
			|| three_digits[1] != '0'
			|| three_digits[2] != '0')
			separate_integer(dict, &separater[i]);
		i--;
	}
}
{
	int i;
	int is_fill;
	char *three_digits;
	char **separater;

	i = 0;
	is_fill = 10;
	while (i > 0)
	{
		three_digits = &target[i];
		if (three_digits[2] != 0)
			hundred(dict, &three_digits[2]);
		if (three_digits[1] != 0)
			two_digits(dict, &three_digits[1]);
		else if (three_digits[0] != 0)
			one_integer(dict, &three_digits[0]);
		if (three_digits[0] != '0'
			|| three_digits[1] != '0'
			|| three_digits[2] != '0')
			separate_integer(dict, &separater[i]);
		i--;
	}
}
