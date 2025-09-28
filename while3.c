#include<stdio.h>
void main()
{
	int num,r,c=0;
	printf("Enter num");
	scanf("%d",&num);

	while(num>0)
	{
		r=num%10;
		num=num/10;
		if(r%2==1)
		{
			c++;
		
		}
		printf("%d",c);
	}
}
