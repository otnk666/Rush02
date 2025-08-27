











#include <stdlib.h>
#include "rush.h"
#include "ft.h"

void		r_roll(t_btree **node)
{
	t_btree *tmp;

	tmp = (*node)->small;
	(*node)->small = tmp->large;
	tmp->large = *node;
	*node = tmp;
}

void		l_roll(t_btree **node)
{
	t_btree *tmp;

	tmp = (*node)->large;
	(*node)->large = tmp->small;
	tmp->small = *node;
	*node = tmp;
}

int			digit_cmp(t_btree *tree, char *digit, int digit_size)
{
	int digit_size_diff;

	digit_size_diff = tree->digit_size - digit_size;
	if (digit_size_diff == 0)
		return (ft_strcmp(tree->digit, digit));
	else
		return (digit_size_diff);
}

int			add_node(t_btree *parent, t_btree *child)
{
	int cmp;
	int ret;

	ret = BTREE_SUCCESS;
	cmp = digit_cmp(parent, child->digit, child->digit_size);
	if (cmp == 0)
		return (BTREE_EXIST_TREE);
	else if (cmp > 0)
	{
		if (parent->small == NULL)
			parent->small = child;
		else
			ret = add_node(parent->small, child);
	}
	else
	{
		if (parent->large == NULL)
			parent->large = child;
		else
			ret = add_node(parent->large, child);
	}
	return (ret);
}

char		*get_word(t_btree *tree, char *num_str, int digit_size)
{
	int cmp;

	cmp = digit_cmp(tree, num_str, digit_size);
	if (cmp == 0)
		return (tree->word);
	else if (cmp > 0)
	{
		if (tree->small == NULL)
			return (NULL);
		return (get_word(tree->small, num_str, digit_size));
	}
	else
	{
		if (tree->large == NULL)
			return (NULL);
		return (get_word(tree->large, num_str, digit_size));
	}
}
