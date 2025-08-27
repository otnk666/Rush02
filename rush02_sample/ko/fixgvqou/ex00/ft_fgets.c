











#ifndef FT_FGETS_C
# define FT_FGETS_C

# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>
# include <sys/types.h>
# include <sys/uio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n);

/*
** ft_get_fsize() - Get file size
** ------------------------------
** char *name : file name
** RETURN : file size
*/

int		ft_get_fsize(char *name)
{
	int		fd;
	int		bs;
	int		fs;
	char	fbuff[16];

	fs = 0;
	fd = open(name, O_RDONLY);
	if (fd < 0)
		return (-1);
	while ((bs = read(fd, fbuff, 16)) > 0)
		fs += bs;
	close(fd);
	return (fs);
}

/*
** ft_fget_buff - Read file data in buffer
** ------------------------------
** char *name: file name
** RETURN: file data
** NOTE:
** After use, need free() !!
*/

char	*ft_fget_buff(char *name)
{
	int		fd;
	int		bs;
	char	*rtn;
	char	*buff;
	char	fbuff[16];

	if ((bs = ft_get_fsize(name)) <= 0)
		return (0);
	buff = malloc(sizeof(char) * (bs + 1));
	rtn = buff;
	fd = open(name, O_RDONLY);
	if (fd < 0)
		return (0);
	while ((bs = read(fd, fbuff, 16)) > 0)
	{
		strncpy(buff, fbuff, bs);
		buff += bs;
	}
	*buff = 0;
	close(fd);
	return (rtn);
}

#endif
