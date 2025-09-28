#include<stdio.h>
void main()
{
	int num,pos,r;
	printf("Enter a number and pos...\n");
	scanf("%d %d",&num,&pos);

	//r=num&1<<pos;
	r=num>>pos&1;
	r?printf("set\n"):printf("clear\n");
}
