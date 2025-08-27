











#include <unistd.h>

int		ft_strlen(char *str);
char	*search_dict(char *dict, char key[]);

void	one_integer(char *dict, char *digits)
{
	char *integer;

	integer = search_dict(dict, &digits[0]);
	write(1, &integer, ft_strlen(integer));
}

void	hundred(char *dict, char *digits)
{
	int i;
	char *integer;
	char *hundred;

	integer = "";
	if (digits[0] != '0')
		integer = search_dict(dict, &digits[0]);
	write(1, &integer, ft_strlen(integer));
	hundred = search_dict(dict, "100");
	write(1, &hundred, ft_strlen(hundred));
}

void	composite_digit(char *dict, char *digits)
{
	char *integer;

	if (digits[2] == '0')
		integer = search_dict(dict, "10");
	else if (digits[2] == '1')
		integer = search_dict(dict, "11");
	else if (digits[2] == '2')
		integer = search_dict(dict, "12");
	else if (digits[2] == '3')
		integer = search_dict(dict, "13");
	else if (digits[2] == '4')
		integer = search_dict(dict, "14");
	else if (digits[2] == '5')
		integer = search_dict(dict, "15");
	else if (digits[2] == '6')
		integer = search_dict(dict, "16");
	else if (digits[2] == '7')
		integer = search_dict(dict, "17");
	else if (digits[2] == '8')
		integer = search_dict(dict, "18");
	else
		integer = search_dict(dict, "19");
	write(1, &integer, ft_strlen(integer));
}

void	composite_two_digits(char *dict, char *digits)
{
	char *integer;

	integer = "";
	if (digits[1] == '2')
		integer = search_dict(dict, "20");
	else if (digits[1] == '3')
		integer = search_dict(dict, "30");
	else if (digits[1] == '4')
		integer = search_dict(dict, "40");
	else if (digits[1] == '5')
		integer = search_dict(dict, "50");
	else if (digits[1] == '6')
		integer = search_dict(dict, "60");
	else if (digits[1] == '7')
		integer = search_dict(dict, "70");
	else if (digits[1] == '8')
		integer = search_dict(dict, "80");
	else if (digits[1] == '9')
		integer = search_dict(dict, "90");
	write(1, &integer, ft_strlen(integer));
	if (integer != "")
		write(1, "-", 1);
}

void	two_digits(char *dict, char *digits)
{
	char *integer;

	if (digits[1] == '1')
	{
		composite_digit(dict, digits);
		return ;
	}
	else
		composite_two_digits(dict, digits);
	if (digits[0] != '0')
		one_integer(dict, digits);
}
