











#include <stdlib.h>
#include "rush.h"
#include "ft.h"

static t_btree *g_root = NULL;

t_btree		*make_empty_tree(void)
{
	t_btree *tree;

	tree = (t_btree *)malloc(sizeof(t_btree));
	if (tree == NULL)
		return (NULL);
	tree->digit = NULL;
	tree->word = NULL;
	tree->digit_size = 0;
	tree->initial_flag = 0;
	tree->small = NULL;
	tree->large = NULL;
	return (tree);
}

int			add(t_btree *btree)
{
	int ret;

	ret = BTREE_SUCCESS;
	if (g_root == NULL)
		g_root = btree;
	else
	{
		ret = add_node(g_root, btree);
	}
	return (ret);
}

char		*get_convert_num(char *num_str, int digit_size)
{
	return (get_word(g_root, num_str, digit_size));
}

void		free_node(t_btree *tree)
{
	if (tree->small != NULL)
		free_node(tree->small);
	if (tree->large != NULL)
		free_node(tree->large);
	free(tree->digit);
	tree->digit = NULL;
	free(tree->word);
	tree->word = NULL;
	free(tree);
	tree = NULL;
}

void		free_tree(void)
{
	free_node(g_root);
}
