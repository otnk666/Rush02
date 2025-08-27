#include "rush02.h"

void    put_error(void)
{
    write(1, "Error\n",6);
}

void    put_dict_error(void)
{
    write(1, "Dict Error\n",11);
}

int        search_key_index(char *key)
{
    int i;
    int j;

    i = 0;
	while (i < g_file_size)
	{
        j = 0;
		while (1)
		{
            if (key[j] == '\0' && key[j] != '0')
				return (i + j + 1);
            if (g_key_arr[i + j] != key[j])
    			break ;
            j++;
		}
        i++;
	}
	return (-1);
}

int    put_collect_answer(char *key)
{
    int index;

    index = search_key_index(key);
    if (index == -1)
        return (-1);
    while (g_dict_arr[index] == '\0')
    {
        if (g_key_arr[index] != '\0')
            return (-1);
        index++;
    }
    if (g_first_put_flg == 1)
        g_first_put_flg = 0;
    else
        write(1, " ", 1);
    while (g_dict_arr[index] >= ' ' && g_dict_arr[index] <= '~')
    {
        write(1,&g_dict_arr[index],1);
        index++;
    }
    return (1);
}

int    put_zero_answer(int i, int j)
{
    if (i == 0 && j == 1)
    {
        if (put_collect_answer("0") == -1)
            return (-1);
    }
    if (i == 0 && j > 1)
        return (-1);
    return (0);
}

int     show_number(int a, int b, int c)
{
    if (a == 100)
    {
        if (b != 0)
        {
            if (put_collect_answer(convert_str(a)) == -1)
                return (-1);
        }
    }
    else if (a >= 1000)
    {
        if (b > 0 || c > 0)
        {
            if (put_collect_answer(convert_str(a)) == -1)
                return (-1);
        }
    }
    else if (a != 0)
    {
        if (put_collect_answer(convert_str(a)) == -1)
            return (-1);
    }
    return (0);
}

int    put_answer(int *g_keys)
{
    int i;
    int result;

    if (g_keys[1] == 0 )
        return (put_zero_answer(g_keys[1],g_keys[0]));
    i = 0;
    while (++i <= g_keys[0])
    {
        result = show_number(g_keys[i], g_keys[i - 1], g_keys[i - 3]);
    }
    return (0);
}
