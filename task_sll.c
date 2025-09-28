#include<stdio.h>
#include<stdlib.h>
struct vector{
	int id;
	char name[20];
	float marks;
	struct vector *next;
};

void add_beg(struct vector **);
void print_node(struct vector *);
int main() {
	struct vector *head=0;
	int op;
	while(1){
		printf("1)beg 2)print");
		scanf("%d",&op);
		switch(op)
		{
			case 1:add_beg(&head);break;
                        case 2:print_node(head);break;
		}
	}
}

void add_beg(struct vector **ptr){
	struct vector *new;
	new=malloc(sizeof(struct vector));
	printf("Enter node info\n");
	scanf("%d %s %f",&new->id,new->name,&new->marks);
	new->next=*ptr;
	*ptr=new;}
	void print_node(struct vector *p){
		if(p==0){
			printf("no node present\n");
			return;
		}
		while(p){
			printf("%d %s %f\n",p->id,p->name,p->marks);
			p=p->next;
		}
	}





