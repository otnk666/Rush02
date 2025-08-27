











#include "../includes/rush.h"

void	grep(char *num)
{
	FILE *fp;
	char str[1024];
	char	cmd[1000] = "grep ^";
	char	dict[] = ": numbers.dict";
	char	cut[] = "| cut -d ' ' -f2 | tr '\n' ' '";

	fp = fopen("numbers.dict","r");
	if(fp==NULL)
	{
		printf("Dict Error\n");
	}
	while((fgets(str,256,fp))!=NULL);
	strcat(cmd, num);
	strcat(cmd, dict);
	strcat(cmd, cut);
	system(cmd);
	fclose(fp);
}
