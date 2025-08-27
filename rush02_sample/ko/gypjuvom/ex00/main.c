











#include <unistd.h>
#include <stdlib.h>

char	*g_dict[] = {"zero", "one", "two", "three", "four", "five",
	"six", "seven", "eight", "nine", "ten", "eleven", "twelve",
	"thirteen", "fourteen", "fifteen", "sixteen", "seventeen",
	"eighteen", "nineteen", "twenty", "thirty", "forty",
	"fifty", "sixty", "seventy", "eighty", "ninety", "hundred",
	"thousand", "million", "billion", "trillion", "quadrillion",
	"quintillion", "sextillion", "septillion", "octillion",
	"nonillion", "dicillion", "undecillion"};

void	split(char *num, int is_pow_of_ten);
void	ft_putstr(char *str);
int		check(int argc, char *argv[]);
char	*read_dict(char *dictname);
void	update(char *addict);
int		check_dict(char *dict);
int		check_is_pow_of_ten(char *num);

int		main(int argc, char *argv[])
{
	char	*addict;

	addict = 0;
	if (!check(argc, argv))
	{
		ft_putstr("Error\n");
		return (0);
	}
	if (argc == 3)
	{
		if (!(addict = read_dict(argv[1])) || !check_dict(addict))
		{
			write(1, "Dict Error\n", 12);
			return (0);
		}
		update(addict);
		split(argv[2], check_is_pow_of_ten(argv[2]));
	}
	else
		split(argv[1], check_is_pow_of_ten(argv[1]));
	free(addict);
	return (0);
}
