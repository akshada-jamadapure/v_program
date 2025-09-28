#include<stdio.h>
void main()
{
	char s[20];
	int i,j,k,l;
	printf("enter s\n");
	scanf("%[^\n]",s);

	for(i=0;s[i];i++)
	{
		if(i==0)
			s[i]=s[i]-32;
		if(s[i]==' ' || s[i]=='\0')
		{
			if(s[i+1]>='a' && s[i+1]<='z')
				s[i+1]=s[i+1]-32;
		}
 // i=j;
	}
printf("%s",s);
}


