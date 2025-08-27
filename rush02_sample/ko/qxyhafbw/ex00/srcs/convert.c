











#include "convert.h"
#include "util.h"

char	*search_dict(t_dict *d_p, int digits, char *input, int arr[4])
{
	if (*input == '0' && arr[I] != 0)
		return (0);
	while (d_p->digits)
	{
		if (digits % 3 == 2 && *input == '1')
		{
			if (!ft_strncmp(d_p->key, input, 2))
			{
				*(input + 1) = '0';
				return (d_p->value);
			}
		}
		else if (d_p->digits == digits && *(d_p->key) == *input &&
				ft_strlen(d_p->key) == 1)
			return (d_p->value);
		d_p++;
	}
	arr[ERR_FLAG] = TRUE;
	return (0);
}

char	*get_v(t_dict *d_p, int digits, char *input, int arr[4])
{
	char	*v1;
	char	*v2;

	if (digits == 1)
		return (search_dict(d_p, 1, input, arr));
	else if (digits % 3 == 1)
	{
		if ((v1 = search_dict(d_p, 1, input, arr)) &&
			(v2 = search_dict(d_p, digits, "1", arr)))
			return (ft_strcat2(v1, v2));
		if ((arr[I] < 3) || (*(input - 1) != '0' && *(input - 2) != '0'))
			return (search_dict(d_p, digits, "1", arr));
	}
	else if (digits % 3 == 2)
		return (search_dict(d_p, 2, input, arr));
	else if (digits % 3 == 0 && (v1 = search_dict(d_p, 1, input, arr)) &&
			(v2 = search_dict(d_p, 3, "1", arr)))
		return (ft_strcat2(v1, v2));
	return (0);
}

void	set_arr(int arr[3], int err_flag, int put_flag, int first_flag)
{
	arr[ERR_FLAG] = err_flag;
	arr[PUT_FLAG] = put_flag;
	arr[FIRST_FLAG] = first_flag;
}

int		convert(t_dict *d_p, char *input, int put_flag)
{
	int		digits;
	char	*value;
	int		arr[4];

	digits = ft_strlen(input);
	set_arr(arr, FALSE, put_flag, TRUE);
	arr[I] = 0;
	while (digits)
	{
		if ((value = get_v(d_p, digits, input++, arr)))
		{
			if (arr[PUT_FLAG])
			{
				arr[FIRST_FLAG] ? arr[FIRST_FLAG] = FALSE : ft_putchar(' ');
				ft_putstr(value);
			}
			if ((*(input - 1) != '0') && (digits % 3 != 2) && digits > 2)
				free(value);
		}
		digits--;
		arr[I]++;
	}
	if (arr[PUT_FLAG])
		ft_putchar('\n');
	return (arr[ERR_FLAG]);
}
