











#include "includes/ft_rush02.h"

void	view(t_ans *ans)
{
	int	i;
	int	cnt;

	i = -1;
	cnt = 0;
	while (ans[++i].flg != 1)
		cnt++;
	i = 0;
	while (ans[i].flg != 1)
	{
		if (i > 0)
			ft_putstr(ans[i].num == NULL ? "" : " ");
		ft_putstr(ans[i].num == NULL ? "" : ans[i].num);
		ft_putstr(ans[i].rank == NULL ? "" : " ");
		ft_putstr(ans[i].rank == NULL ? "" : ans[i].rank);
		i++;
	}
	ft_putstr("\n");
}

char	*get_file_name(int argc, char *argv[])
{
	if (argc == 2)
		return (DICT_NAME);
	else
		return (argv[1]);
}

char	*get_search_key(int argc, char *argv[])
{
	if (argc == 2)
		return (argv[1]);
	else
		return (argv[2]);
}

int		error(int fd)
{
	is_closed(fd);
	return (FAILED);
}

int		main(int argc, char *argv[])
{
	int		fd;
	t_dict	**dict;
	char	buf[BUF_SIZE + 1];
	t_ans	*ans;

	if (argc != 2 && argc != 3)
		return (FAILED);
	if (!(is_correct_input_val(argc, argv)))
		return (FAILED);
	fd = is_opened(get_file_name(argc, argv));
	if (fd == -1)
		return (FAILED);
	read_file(fd, buf);
	if ((dict = create_dict(buf)) == NULL)
		return (error(fd));
	if ((ans = call_makeans(get_search_key(argc, argv), dict)) == NULL)
		return (error(fd));
	view(ans);
	free(ans);
	free(dict);
	return (is_closed(fd));
}
