/*#include<stdio.h>
void main()
{
	char s[20];
	int i,p,c=0,sum=0,d;
	printf("Enter string\n");
        scanf("%s",s);

	for(i=0;s[i];i++)
	
	{
	if(s[i]=='0'||s[i]=='1'||s[i]=='2'||s[i]=='3'||s[i]=='4'||s[i]=='5'||s[i]=='6'||s[i]=='7'||s[i]=='8'||s[i]=='9')
	{
		d=sum+s[i];
	}
	}
	
	printf("sum=%d",d);

	
}
*/

#include<stdio.h>
#include<string.h>
void main()
{
char s[20];
int i,j,m,n,len;
printf("Enter s\n");
scanf("%[^\n]",s);
len=strlen(s[i]);

for(i=0,j=0;j<=len;j++)
{
if(s[j]==' ' ||s[j]=='\n')
{
for(m=i,n=j-1;m<n;m++,n--)
{
char t=s[m];
     s[m]=s[n];
     s[n]=t;
}
}
i=j+i;

printf("%s",s);
}
}






















