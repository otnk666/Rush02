#include <stdio.h>
#include "common.h"
#include <stdlib.h>

extern char	**ft_divide(char *key);
//extern int		ft_divide_num(int num, int **out);

int main(int argc, char *argv[])
{
	if (argc != 2)
		return (0);
#if 0
	int *p;
	int *p_top;
   	int	size = ft_divide_num(atoi(argv[1]), &p_top);
	printf("size=%d\n", size);
	p = p_top;
	while (0 < size)
	{
		printf("%d\n", *p);
		p++;
		size--;
	}
	free(p_top);
	return (TRUE);
#else

	char	**pp;
	pp = ft_divide(argv[1]);
	printf("\n");
	while (*pp != 0)
	{
		printf("%s\n", *pp);
		pp++;
	}
	return (TRUE);
#endif
}
