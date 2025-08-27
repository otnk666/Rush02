#include "rush02.h"

int    insert_char_to_arr(char k, char d ,int i)
{
    g_key_arr[i] = k;
    g_dict_arr[i] = d;
    return (i + 1);
}

void    make_key_dict_array(char *str)
{
    int i;
    i = 0;
    while (str[i] != '\0')
    {
        while (str[i] != ':')
        {
            if (str[i] == ' ')
                i = insert_char_to_arr('\0', '\0', i);
            else
                i = insert_char_to_arr(str[i], '\0', i);
        }
        i = insert_char_to_arr('\0', '\0', i);
        while(str[i] == ' ')
            i = insert_char_to_arr('\0', '\0', i);
        while (str[i] != '\n')
            i = insert_char_to_arr('\0', str[i], i);
        i = insert_char_to_arr('\0', '\0', i);
    }
    insert_char_to_arr('\0', '\0', i);
}

void     split_key_mod_0(int *len , int *count, int *i)
{
    g_keys[*(count)] = key[i] - '0';
    g_keys[*(count) + 1] = 100;
    (*count)+=2;
    (*i)++;
    (*len)--;
}

int    *split_key(char *key)
{
	int		len;
	int		size;
	int		i;
	int		count;
	int		*g_keys;

	g_keys = (int *)malloc(sizeof(int) * 255);
	len = ft_strlen(key);
	size = (len - 1) / 3;
	i = 0;
	count = 1;
	while(size >= 0)
	{
		if (len % 3 == 0)
		{
			split_key_mod_0(&len,&count,&i,key,g_keys);

		}
		if (len % 3 == 2)
		{
			if(key[i] <= '1' || key[i + 1] == '0')
			{
				g_keys[count] = (key[i] - '0') * 10 + (key[i + 1] - '0');
				count++;
				i+=2;
				len-=2;
			}
			else
			{
				g_keys[count] = (key[i] - '0') * 10;
				g_keys[count + 1] = (key[i + 1] - '0');
				count += 2;
				i += 2;
				len -= 2;
			}
		}
		if (len % 3 == 1)
		{
			g_keys[count] = (key[i] - '0');
			count++;
			i++;
			len--;
		}
		if (size >= 1)
			g_keys[count++] = -1 * (3 * size + 1);
		size--;
	}
	g_keys[0] = count - 1;
	return (g_keys);
}

char	*convert_str(int nb)
{
	int count;
	int i;
	char *str;
	count = (nb < 0) ? -nb : nb_len(nb);
	if(!(str = (char *)malloc(sizeof(char) * (count + 1))))
		return (NULL);
	i = 0;
	if (nb < 0)
	{
		str[0] = '1';
		while (i < -nb - 1)
		{
			str[i + 1] = '0';
			i++;
		}
	}
	else
	{
		while (count--  > 0)
		{
			str[i] = (nb / ft_recursive_power(10,count)) + '0';
			nb = nb % (ft_recursive_power(10,count));
			i++;
		}
	}
	str[i+1] = '\0';
	return (str);
}
