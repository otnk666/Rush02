#include "rush02.h"

#include <limits.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

//本来不要なインクルード
#include <stdio.h>

char     *set_params(int argc, char *argv[], char *key, char **str)
{
    if (argc == 2)
    {
        read_file_all("numbers.dict", str);
        key = argv[1];
    }
    else if (argc == 3)
    {
        read_file_all(argv[1], str);
        key = argv[2];
    }
    return (key);
}

int     rush(char *key,char *str)
{
    int         result;
    int 		*keys;

    g_key_arr = (char *)malloc(sizeof(char) * (g_file_size + 1));
    g_dict_arr = (char *)malloc(sizeof(char) * (g_file_size + 1));
    make_key_dict_array(str);
    keys = split_key(key);
    result = put_answer(keys);
    if (result == -1)
    {
        free(g_key_arr);
        free(g_dict_arr);
        return (-1);
    }
    write(1, "\n", 1);
    return (1);
}

int     main(int argc, char *argv[])
{
    char            *str;
    char			*key = NULL;
    int				result;

    g_first_put_flg = 1;
    if (check_input(argc, argv) == -1)
    {
        put_error();
        return (0);
    }
    key = set_params(argc, argv, key, &str);
    if (g_file_size != -1)
    {
        result = rush(key,str);
        if (result != -1)
        {
            return (0);
        }
    }
    put_dict_error();
    return (0);
}
