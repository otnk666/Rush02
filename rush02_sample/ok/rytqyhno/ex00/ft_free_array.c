











#include "ft.h"

void	ft_free_array(char ***p)
{
	int long	i;

	i = 0;
	while ((*p)[i])
	{
		free((*p)[i]);
		i++;
	}
	free(*p);
	*p = NULL;
}

void	ft_free_t_array(t_split **p)
{
	int long	i;

	i = 0;
	while ((*p)[i].key)
	{
		free((*p)[i].key);
		i++;
	}
	i = 0;
	while ((*p)[i].value)
	{
		free((*p)[i].value);
		i++;
	}
	free(*p);
	*p = NULL;
}

void	ft_free_dict2(t_dict *p, int flag)
{
	int i;

	i = 0;
	while (p->tens[i] && flag > 1)
	{
		free(p->tens[i]);
		i++;
	}
	i = 0;
	while (p->pows[i] && flag > 2)
	{
		free(p->pows[i]);
		i++;
	}
	p = NULL;
}

void	ft_free_dict1(t_dict *p, int flag)
{
	int i;

	i = 0;
	while (p->ones[i])
	{
		free(p->ones[i]);
		i++;
	}
	i = 0;
	while (p->twos[i] && flag > 0)
	{
		free(p->twos[i]);
		i++;
	}
	ft_free_dict2(p, flag);
}
