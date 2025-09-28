#include<stdio.h>
void main()
{

	int num,c,r;
	printf("Enter a number...\n");
	scanf("%d",&num);

	for(num,c=0;num;num=num/10)
	{
		r=num%10;
		c++;
		if(c<=3)
         	printf("%d\t",r);
	}
         //printf("%d\t",c);





}
