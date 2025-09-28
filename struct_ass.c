#include<stdio.h>
#include<stdlib.h>
struct st{
	int rn;
	char name[20];
	float marks;
};
void even_rn(struct *v,int ele);
void length(struct *v,int ele);

void main()
int op,i;
printf("Enter op 1)Even rn 2) length\n");
scanf("%d",&op);
switch(op)
{
case 1: even_rn(struct *v,int ele);break;
case 2: length(struct *v,int ele);break;    

	struct st v[3];
	ele=sizeof(v)/sizeof(v[i]);
	for(i=0;i<3;i++)
	p[i]=malloc(sizeof(struct st));
	for(i=0;i<3;i++)
	{
	printf("Enter rn..name...marks\n");
        scanf("%d\n%s\n%f\n",&v[i].rn,v[i].name,&v[i].marks);
	
		
	void even_rn(struct st *p,int ele)
		int num;
		for(i=0;i<ele;i++)
		{
			num=p[i]->rn;
                  if((num&1)==0)
		  printf("%d %s %d",v[i].rn,v[i].name,v[i].marks);
		}

           

	}
}


