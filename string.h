/*#include<stdio.h>
void main()
{
	int i,j,k,l;char s[20];char t;
	printf("Enter s\n");
	scanf("%[^\n]",s);

	for(i=0;s[i];i++)
	{
		for(j=i;s[j]!=' ' && s[j];j++);
               
		
			for(k=i,l=j-1;k<l;k++,l--)
			{
				t=s[k];
				s[k]=s[l];
				s[l]=t;
			}
		
		
       i=j+1;
	}
	printf("%s",s);
}
*/

#include<stdio.h>
#include<string.h>
void main()
{
	int i,j,m,n,len;char s[20];
	printf("Enter s\n");
	scanf("%[^\n]",s);
	//int i,j,k,l,m,len;char s[20];
	len=strlen(s);
	for(i=0,j=0;j<=len;j++)
	{
		if(s[j]==' ' || s[j]=='\n')
		{
			if((s[i]>='a' && s[i]<='z') || (s[j+1]>='a'&& s[j+1]<='z'))
			{
				s[i]=s[i]-32;
				s[j+1]=s[j+1]-32;
			}
			i=j+1;	
		}
	}
}


