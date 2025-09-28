#include<stdio.h>
void main()
{
	int n,n1,n2,pos;
	printf("Enter a number...\n");
	scanf("%d",&n);
	printf("Enter a pos...\n");
	scanf("%d",&pos);
	n1=n<<(32-pos);
	printf("left shifted no\n",n1);
	n1=n1>>(32-pos);
	printf("right shifted no\n",n1);
	n2=n>>pos+1;
	printf("right shifted by pos+1\n",n2);
	n2=n<<2;
	printf("left shifted by two\n",n2);
	n =n1|n2;
	printf("n1 or n2 %d %d",n1,n2);
}

