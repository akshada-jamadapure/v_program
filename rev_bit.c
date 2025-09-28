#include<stdio.h>
void main()
{
	int num,pos,m,n,j,i;
	char ch;
	printf("Enter a char\n");
	scanf("%c",&ch);

       for(pos=31;pos>=0;pos--)
       {
	       printf("%d",ch>>pos&1);
	       if(pos%8==0)
		       printf(" ");
       }
     
      for(i=0,j=31;i<j;i++,j--)
      {
	      m=num>>i&1;
	      n=num>>j&1;
	      if(m!=n)
	      {
		      num=num^1<<i;
		      num=num^1<<j;
	      }
      }
      printf("After\n");
      for(pos=31;pos>=0;pos--)
      {
	      printf("%d",ch>>pos&1);
              if(pos%8==0)
	      printf(" ");
      }
}

















