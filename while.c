#include<stdio.h>
void main()
{
	int num,r,sum=0;
	printf("Enter num;") ;
	scanf("%d",&num);

	while(num>0)
	{
		
		 r=num%10;

		num=num/10;
		if(r>5)
		{
                 sum=sum+r;
		}
	}
	printf("sum=%d",sum);
}

