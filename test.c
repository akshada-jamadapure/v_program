#include<stdio.h>
void main()
{
	//int i=10,j=20,k=30,l=40,m=50,n;
	//float a=2,b=5,c;
	//n=(i=50)&&(j=040)&&(k=0)||(l=0x80)||(m=100);
	//printf("i=%d j=%d k=%d l=%d m=%d n=%d",i,j,k,l,m,n);
       int i=5,j=10,k=15,l=20,m=25,n=30,a;
       a=(i!=5)||(j=0)&&(k=49)&&(l=50)&&(m=51)||(n=52);
       printf("i=%d j=%d k=%d l=%d m=%d n=%d a=%d",i,j,k,l,m,n,a);
}
