











#include "ft.h"

char	*cat_resize(char *s1, char *s2)
{
	int length;

	if (ft_strlen(s1) == 0)
	{
		s1 = resize_str(s1, ft_strlen(s2));
		ft_strcpy(s1, s2);
		return (s1);
	}
	length = ft_strlen(s1) + ft_strlen(s2);
	s1 = resize_str(s1, length);
	return (ft_strcat(s1, s2));
}
