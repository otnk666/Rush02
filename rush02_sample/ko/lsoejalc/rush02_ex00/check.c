#include "rush02.h"

int     check_input(int argc, char *argv[])
{
    int i;
    if (argc != 2 && argc != 3)
        return (-1);
    i = 0;
    if (argc == 2)
    {
        while (argv[1][i] != '\0')
        {
            if (argv[1][i] < '0' || argv[1][i] > '9')
                return (-1);
            i++;
        }
    }
    i = 0;
    if (argc == 3)
    {
        while (argv[2][i] != '\0')
        {
            if (argv[2][i] < '0' || argv[2][i] > '9')
                return (-1);
            i++;
        }
    }
    return (0);
}
