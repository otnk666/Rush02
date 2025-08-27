











void set_astarisk(char *cWork,char *str)
{
	int k;
	int iLen;

	iLen = ft_strlen( str ) - 1;
	k = 39;
	while(k-- >= 0)
	{
		cWork[ k ] = '*';
		if( iLen < 0 ) continue;
		cWork[ k ] = str[ iLen-- ];
	}
}
