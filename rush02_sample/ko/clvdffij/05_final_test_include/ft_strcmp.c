











#include <unistd.h>

int		ft_strcmp(char *s1, char *s2)
{
	int i;

	i = 0;
	while (i >= 0)
	{
		if ((s1[i] - s2[i]) > 0)
		{
			return (0);
		}
		else if ((s1[i] - s2[i]) < 0)
		{
			return (0);
		}
		else
		{
			if (s1[i] == '\0' & s2[i] == '\0')
			{
				return (1);
			}
			i++;
		}
	}
	return (0);
}
