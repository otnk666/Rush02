











#include <sys/types.h>
#include <sys/uio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>
#include "ft_put.h"
#include "ft_str.h"
#include "dict.h"

char	*getfilename(char *dictyp)
{
	char	*filepath;
	
	if (*dictyp == 0)
		filepath = FP_EN;
	else if (ft_strcmp(dictyp, "fr") == 0)
		filepath = FP_FR;
	else
		filepath = dictyp;
	return (filepath);
}

void	getnum(char *rec, int mxc, char *strnum)
{
	char num[mxc];
	t_readline	t_l;

	t_l.i = 0;
	t_l.j = 0;
	t_l.gonenum = 0;
	while (rec[t_l.i])
	{
		if (rec[t_l.i] >= 'a' && rec[t_l.i] <= 'z' && !t_l.ignspc)
			t_l.gonenum = 1;
		if (rec[t_l.i] >= '0' && rec[t_l.i] <= '9' && !t_l.gonenum)
		{
			num[t_l.j] = rec[t_l.i];
			t_l.j++;
		}
		t_l.i++;
	}
	num[t_l.j] = '\0';
	strnum = num;
}

void	getalpha(char *rec, int mxc, char *stral)
{
	char alpha[mxc];
	t_readline	t_l;

	t_l.i = 0;
	t_l.j = 0;
	while (rec[t_l.i])
	{
		t_l.ignspc = 0;
		if (rec[t_l.i] == ' ' && rec[t_l.i+1] >= 'a' && rec[t_l.i+1] <= 'z')
			t_l.ignspc = 1;
		if (rec[t_l.i] >= 'a' && rec[t_l.i] <= 'z' && !t_l.ignspc)
		{
			alpha[t_l.j] = rec[t_l.i];
			t_l.j++;
		}
		t_l.i++;
	}
	alpha[t_l.j] = '\0';
	stral = alpha;
}

void	mkar3d(read_dic r, char buf[][r.mxc], char dic[][DICOL][r.mxc])
{
	char	*num;
	char	*alp;

	r.i = 0;
	while (r.i <= r.mxr)
	{
		num = getnum(((char (*)[r.mxc])buf)[r.i]);
		alp = getalpha(((char (*)[r.mxc])buf)[r.i]);
		ft_strcpy(((char (*)[DICOL][r.mxc])dic)[r.i][DICNM], num);
		ft_strcpy(((char (*)[DICOL][r.mxc])dic)[r.i][DICAL], alp);
	}
}

void	makearray(t_readict r, char *buf, char *dic)
{
	char	dica[r.mxr][r.mxc];
	char	dicas[r.mxr][DICOL][r.mxc];

	r.i = 0;
	r.j = 0;
	r.k = 0
	while (r.i < r.rc)
	{
		*dica[j][k] = *buf[i];
		if (*buf[i] == '\n')
		{
			*dica[j][k] = '\0';
			j++;
			k = 0;
		}
		i++;
		k++;
	}
}

void	getfileregion(char *buff, t_readict *rdi)
{
	buff[*rdi.rc] = '\0';
	*rdi.mxr = 0; 
	*rdi.mxc = 0;
	*rdi.i = 0;
	*rdi.j = 0;
	while (buff != '\0')
	{
		*rdi.j++;
		if (buff == '\n')
		{
			*rdi.mxr++;	
			jif (*rdi.j >  *rdi.mxc)
				*rdi.mxc = *rdi.j;
			*rdi.j = 1;
		}
		*rdi.i = 0;
	}
	return (0);
}

int		read_dic(int *sz, char *dic, char *dictyp)
{
	char	*filepath;
	char	*buff;
	t_readict	rdi;

	getfilename(filepath);
	ft_putstr("filepath:\n\t");
	ft_putstr(filepath);
	fd = open(filepath, O_RDONLY);
	if (rdi.fd == -1)
	{
		ft_putstr("file open error\n");
		return (0);
	}
	buff = malloc(sizeof(char) * fd);
	rc = read(rdi.fd, buff, 2000);
	if (rdi.rc == -1)
	{
		ft_putstr("file read error\n");
		return (0);
	}
	getfileregion(buff, rdi);
	makearray(buff, dic, rdi);
	return (0);
}
