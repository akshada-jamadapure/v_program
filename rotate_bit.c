#include<stdio.h>
void main()
{
	short int num,pos,m,i;
	printf("Enter num\n");
	scanf("%hd",&num);

	for(pos=15;pos>=0;pos--)
	{
		printf("%hd",num>>pos&1);
		if(pos%4==0)
			printf(" ");
	}
	printf("\n");
	for(i=0;i<3;i++)
	{
		m=num&1;
		num=num>>1;
		if(m)
	        num=num|1<<31;
		/*m=num>>31&1;
		num=num<<1;
		if(m)
	        num=num|1;*/
	}
	for(pos=15;pos>=0;pos--)
	{
		printf("%hd",num>>pos&1);
		if(pos%4==0)
			printf(" ");
	}
}

