











#include "ft_dict.h"
#include "ft_string.h"
#include "ft_file.h"
#include "ft_format.h"
#include "ft_translate.h"
#include "ft_io.h"

int		main(int argc, char **argv)
{
	char	buf[BUFSIZE];
	char	*str;
	char	*dict_name;
	char	*nbr;
	t_dict	*dict;

	dict_name = get_dict_name(argc, argv);
	if (dict_name == NULL)
		return (0);
	nbr = get_number(argc, argv);
	if (nbr == NULL)
		return (0);
	str = make_str(buf, dict_name);
	if (str == NULL)
		return (0);
	dict = make_dict(str);
	if (ft_dict_error(dict))
		return (0);
	translate(dict, nbr, ft_strlen(nbr));
	free(str);
	free(dict);
	return (0);
}
