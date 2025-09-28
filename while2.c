#include<stdio.h>
void main()
{
	int n1,n2,r,sum=0;
	printf("Enter no n1..\n");
	scanf("%d",&n1);

	while(n1>0)
	{
		r=n1%10;
		n1=n1/10;
		if(r>=3 && r<=8)
		{

			sum=sum+r;
		}
	}
	printf("sum=%d",sum);
}
