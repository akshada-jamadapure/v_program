#include<stdio.h>
void main()
{
	int n,pos,n1,n2,r;
	printf("Enter a number...\n");
	scanf("%d",&n);

	printf("Enter a pos...\n");
	scanf("%d",&pos);

	
	//for(pos=31;pos>=0;pos--)
	//{
	//if(n>>pos&1)
	//{
	n1=n<<(32-pos);
	n1=n1>>(32-pos);
	n2=n>>(pos+1);
	n2=n2<<pos;

	r=n1|n2;
	//}
	
//	}//printf("%d",n>>pos&1);	
	printf("r=%d",r);
}

