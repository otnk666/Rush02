











#include "../includes/ft_rush02.h"

int	comp_process(char *s1, char *s2)
{
	int	ans;
	int	i;

	i = 0;
	ans = 0;
	while (s1[i] != '\0')
	{
		if (s1[i] - s2[i] != 0)
		{
			ans = s1[i] - s2[i];
			break ;
		}
		i++;
	}
	return (ans);
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;
	int	ans;

	i = 0;
	if (ft_strlen(s1) >= ft_strlen(s2))
	{
		ans = comp_process(s1, s2);
	}
	else
	{
		ans = -comp_process(s2, s1);
	}
	return (ans);
}
