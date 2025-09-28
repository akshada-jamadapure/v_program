#include<stdio.h>
void main()
	{
		char s[20];
		int i,len;
		printf("Entre a string\n");
		scanf("%s",s);

		for(len=0;s[len];len++);
		printf("%d\n",len);
		for(i=2;i<=len;i++)
			if(len%i==0)
			{
				break;
			}
		if(len==i)
			printf("yes prime\n");
		else 
			printf("not prime\n");

	}
