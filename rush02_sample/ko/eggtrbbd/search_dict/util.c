











#include <unistd.h>

char    *ft_strcat(char *dest, char *src);
char    *ft_strcpy(char *dest, char *src);
void    ft_putstr(char *str);
int     to_num(char *num);

char    *ft_strcat(char *dest, char *src)
{
    int i;
    int j;

    i = 0;
    while (dest[i] != '\0')
        i++;{
    j = 0;
    while (src[j] != '\0')
    {
        dest[i] = src[j];
        i++;
        j++;
    }
    dest[i] = '\0';
    return (dest);
}

char    *ft_strcpy(char *dest, char *src)
{
    while (*src != '\0')
    {
        *dest = *src;
        dest++;
        src++;
    }
    return (dest);
}

void    ft_putstr(char *str)
{
    while (*str != '\0')
    {
        write(1, str, 1);
        str++;
    }
}

int     to_num(char *num)
{
    //String -> Int  convert.  !!! 3 keta made !!!
    int value;

    value = 0;
    value = value + (*num - '0') * 100;
    num++;
    value = value + (*num - '0') * 10;
    num++;
    value = value + (*num - '0');
    return (value);
}
