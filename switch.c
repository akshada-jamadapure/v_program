#include<stdio.h>
void main()
{
	
	int i,num,op,result;
	
	printf("enter options\n1 Even\n2 prime\n3 divisibal 3\n");
	scanf(" %d",&op);

	switch(op)
	 {
		 case 1:{
	                 printf("Enter a number\n");
		         scanf("%d",&num);
			 
			  	 if(num%2==0)
	                         printf("num is even\n ");
			         else
				 printf("num is odd");
                          }
			break;
		case 2:{       
				printf("Enter a number\n");
				scanf("%d",&num);
				for(i=2;i<=num;i++)
			{
				if(num%i==0)
					break;
			}
			if(num==i)
				printf("prime number\n");
			else
				printf("not a prime number\n");
			}
		              break;
	       case 3:{
			       printf("Enter a number\n");
			       scanf("%d",&num);
			       
		              {
			   	      if(num%3==0)
				      printf("num is divisible by 3\n");
				      else
				      printf("not divisible by 3\n");
			      }
			       
			       
		              
		       }
		         break;

	       default: printf("unknown option....\n");
	}
}

