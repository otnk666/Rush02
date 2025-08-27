











#include <fcntl.h>
#include <unistd.h>

typedef struct{
    char    *k;
    char    *v;
}           struct1;

typedef struct{
    int    k;
    char    *v;
}           struct2;

typedef struct{
    struct1 *dic1;
    struct1 *dic2;
    struct2 *dic3;
    char    *hundred;
}           dic_all;

typedef struct{
    int kind;
    int knum;
    int vnum;
    int all;
}       sizes;

void	ft_putstr(char *str);
int		read_file_all(char *path, char **buff);
int     printable(char c);

// void    ft_putchar(char c)
// {
//     write(1,&c,1);
// }

// int     isnum(char c)
// {
//     if (c >= '0' && c <= '9')
//         return 1;
//     else
//         return 0;
// }
// int     validate1(char *all)
// {
//     int i;
//     int flag;
//     char *tmp;
//     int t;

//     flag = -1;
//     i = -1;
//     t = 0;
//     while (all[++i] != 0)
//     {
//         if (all[i] == '\n')
//         {
//             tmp = (char*)malloc(sizeof(char)*(i - t + 2));
            
//             s = format_check()
//             t = i;
//         }
//     }
//     return 1;
// }

sizes    *szs_malloc(char *all)
{
    int i;
    int count;
    sizes *szs;

    i = -1;
    count = 0;
    while(all[++i] != 0)
        if (all[i] == '\n')
            count++;
    printf("%d",count);
    szs = (sizes*)malloc(sizeof(sizes)*count);
    szs[0].all = count;
    return (szs);
}



//返り値：エラー終了は０、正常終了は１
int dict_input(int status, dic_all *d, char **argv)
{
    const char  dicfile1[] = "numbers.dict";
    char        *dicfile;
    char        *all;
    int         tmp;

    if (status == 1)
        dicfile = dicfile1;
    else
        dicfile = argv[1];
    tmp = read_file_all(dicfile, &all);
    // if(validate1(all) == 0)
    //     ft_putstr("error!\n");
    //     return 0;
    
    dict_set

    return (1);
}

int main(int a, char **aa)
{
    dic_all *d;
    int s;
    if (a == 1)
        s = dict_input(1,d,aa);
    else if (a == 2)
        s = dict_input(2,d,aa);
    ft_putstr("ahoaho2\n");
    return 0;
}
