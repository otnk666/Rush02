











#include <unistd.h>
#include <stdlib.h>

void	*load_dict(char *path, char *dict);
void	relese_dict(char *dict);
char	*search_dict(char *dict, char *key, char *target);
int		translate(char *dict, char *target);
int		is_error_args(int argc);


int		main(int argc, char *argv[])
{
	char *dict_path;
	char *dict;
	char *target;
	char *result;

	if (is_error_args(argc))
		exit(EXIT_FAILURE);
	else if (argc == 2)
	{
		dict_path = "numbers.dict";
		target = argv[1];
	}
	else
	{
		dict_path = argv[1];
		target = argv[2];
	}
	dict = (char*)malloc(sizeof(char) * 8);
	load_dict(dict_path, dict);
	relese_dict(dict);
	translate(dict, target);
	return (0);
}
