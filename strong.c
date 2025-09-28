#include<stdio.h>
void main()
{
	int num,num1,d,i,sum,f;
	printf("Enter a number\n");
	scanf("%d",&num);

	for(num1=num,sum=0;num1;num1=num1/10)
	{	
		d=num1%10;
		for(i=1,f=1;i<=d;i++)
		
			f=f*i;
			sum=sum+f;
			
		}
		if(sum==num)
		
			printf("num=%d  strong no.\n",num);
		
		else
			printf("not armstrong\n");

}

