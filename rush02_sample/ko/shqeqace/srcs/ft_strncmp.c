











#include "../includes/ft_rush02.h"

int	comp_process2(char *s1, char *s2, unsigned int n)
{
	int				ans;
	unsigned int	i;

	i = 0;
	ans = 0;
	while (s1[i] != '\0' && i < n)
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

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	int	i;
	int	ans;

	i = 0;
	if (ft_strlen(s1) >= ft_strlen(s2))
	{
		ans = comp_process2(s1, s2, n);
	}
	else
	{
		ans = -comp_process2(s2, s1, n);
	}
	return (ans);
}
