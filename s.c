#include<stdio.h>
void main()
{
	int i,j,pos;char s[20];
	printf("Enter s\n");
	scanf("%s",s);
        printf("enter pos");
        scanf("%d",&pos);
	for(i=0;s[i];i++)
	{
		if(s[i]<=pos)
		{
			for(j=i;s[j];j++)
			{
				s[j]=s[j+1];
			}
			i--;
}

		
	}
printf("%s",s);
}

