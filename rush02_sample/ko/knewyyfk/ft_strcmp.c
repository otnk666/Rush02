











int ft_strcmp(char *s1, char *s2)
{
	int i;
	int num;

	i = 0;
	num = 0;

	while(s1[i] != '\0' || s2[i]!='\0')
	{
		if(s1[i] == s2[i])
		{
			i++;
		}
		else if(s1[i]<s2[i])
		{
			num = -1;
			break;
		}
		else if(s1[i]>s2[i])
		{
			num = 1;
			break;
		}
	}
	return(num);
}
