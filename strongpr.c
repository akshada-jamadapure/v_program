#include<stdio.h>
void main()
{
	int num,n2,n1,num1,i,sum,c,d,f,sum1;
	printf("Enter a n1 and n2\n");
	scanf("%d%d",&n1,&n2);

	for(num=n1;num<=n2;num++)
	{
		for(num1=num,c=0,sum1=0,sum=0;num1;num1=num1/10)
		{	
			d=num1%10;
			c++;
                       if(c<2)
		       {
			       break;
                            
		       }
		    for(i=1,c=0,f=1;i<=d;i++)	    
	                    f=f*i;
		            sum=sum + f;
		    
		}
              if(num==sum)
	      {
		      printf("strong=%d\n",num);
			      sum1=sum1+num;
		      printf("%d\n",num);
	     }

		      //printf("%d",sum1);
	}
}


