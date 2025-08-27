#include "ft_output.h"

void	output_values(char **strs);

// int		main(int argc, char *argv[])
// {
// 	if (argc != 2)
// 	{
// 		return (1);
// 	}
// 	oneline_output(argv[1]);
// 	return (0);
// }

int		main(int argc, char *argv[])
{
	if (argc < 2)
	{
		return (1);
	}
	argv++;
	output_values(argv);
	return (0);
}
