#include<stdio.h>
void main()
{
	short int num,i,j,pos,m,n;
	printf("Enter a number\n");
	scanf("%hd",&num);

	printf("before \n");
	for(pos=15;pos>=0;pos--)
	{
		printf("%hd",num>>pos&1);
		if(pos%4==0)
			printf(" ");
	}
	printf("\n");

	for(i=0,j=4;i<4;i++,j++)
	{
		m=num>>i&1;
		n=num>>j&1;
		if(m!=n)
		{
			num=num^1<<i;
			num=num^1<<j;
		}
	}
	printf("after\n");
	{
		for(pos=15;pos>=0;pos--)
		{
			printf("%hd",num>>pos&1);
			if(pos%4==0)
				printf(" ");

		}
		printf("\n");
	}
}
