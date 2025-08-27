











#ifndef DICT_H
# define DICT_H

# define DICOL 2
# define DICNM 0
# define DICAL 1
# define FP_EN "numbers.dict"
# define FP_FR "numbers_fr.dict"

typedef	struct	s_readict
{
	int	fd;
	int	rc;
	int	i;
	int	j;
	int	mxr;
	int	mxc;
}				t_readict;

typedef struct	s_readline
{
	int	i;
	int	j;
	int	gonenum;
	int	ignspc;
}				t_readline;

int				read_dic(int *sz, char *dic, char *dictyp);

#endif
