











#include<unistd.h>

void ft_putstr(char *str)
{
        if (*str == '\0')
                return ;
        write(1, str, 1);
        ft_putstr(++str);
}

int     ft_outputs(char *num[][], int error)
{
        int i;
        int j;

        i = 1;
        j = 0;

		if (*num[0][1] == 1)
			write(1, "Dict Error\n", 11);
		if (*num[0][2] == 2)
			write(1, "Dict Error\n", 11);
		if (*num[0][1] == 0)
        {
                while (*num[i][j] != '\0')
                {
                        while (*num[i][j] != '\0')
                        {
                                ft_putstr(num[i][j]);
                                    j++;
                                write(1, " ",1);
                        }
                        j = 0;
                        i++;
				}
		}        
}
