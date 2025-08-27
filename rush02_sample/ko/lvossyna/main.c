











#include <stdio.h>
int error_check (int nbr, char **str)
{
	int index;
	int index2;

	index = 1;
	if (nbr == 2 || nbr == 3)
	{
		while (index < 3)
		{
			index2 = 0;
		 	while(str[index][index2])
			{	
		 		if (str[index][index2] < '0' || str[index][index2] > '9')
					return (0);
				index2++;
			}
		 	index++;
		}
	}
	else
	{
		printf("不正な入力です。");
		return (0);
	}
	return (1);
}

int main(int argc, char* argv[])
{
	int result;
	result = (error_check(argc, argv));
	printf("%d", result);
	return (0);
}
