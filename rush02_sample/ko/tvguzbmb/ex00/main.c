#include <unistd.h>

void    ft_putstr(char *str);
int     input_check(int argc, char **argv);
int     dict_input(int status, dict_all *d, char **argv);
char    *convert(int *status,char **argv, dict_all *d);

int     main(int argc, char **argv)
{
    int status;
    dict_all *d;
    char *ans;
    status = input_check(argc, argv);  //②nakai,ueno,taguchi
    if (status == 0)
    {
        ft_putstr("Error\n");
        return (0);
    }
    if (!dict_input(status,d,argv))  //①tano,kinari
    {
        ft_putstr("Dict Error\n");
        return (0);
    }
    ans = convert(status, argv, d); //③ryou
    if (status == 0)
    {
        ft_putstr("Dict Error\n");
        return (0);
    }
    ft_putstr(ans);
    return (0);
} 