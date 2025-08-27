#include<unistd.h>
#include<stdio.h>

#define	SIZE	4

char	*ft_strstr(char *str, char *to_find);

int		ft_outputs(char *num)
{
	int i;
	char	*result;
	char    *pnum[] = {"0: zero", "1: one",  "2: two", "3: three", "4: four", "5: five"};

	result = 0;	
	i = 0;	
	printf("pass4");
	while (i < 6)
	{
		printf("pass5");
		result = ft_strstr(pnum[i], num);
		if (result != 0)
			printf("pass6");
			break ;
	}
	while (*result != '\0')
	{
		printf("pass7");
		write(1, result, 1);
		result++;
	}
	printf("pass8");
	return (0);
}

int main(int argc, char *argv[])
{
	char	*num;
//	int tmp_num;

//	printf("pass0");
//	num = argv[1];
	printf("pass1");
	if(!(argv[1] >= '0' && argv[1] <= '9'))
	{
		write (1, "Error!", 7);
		return (1);
	}
//	while (*argv[1] >= '0' && *argv[1] <= '9')
//	{
//		printf("pass2");
//		tmp_num = *argv[1] - '0';
//		num = (num * 10) + tmp_num;
//		argv[1]++;
//	}

	printf("pass3");
	ft_outputs(argv[1]);
	return (0);
	argc = 0;
}
