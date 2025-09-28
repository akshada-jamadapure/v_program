
#include<stdio.h>
int main()
{
char a;
int b;
short int c;
float d;
double e;

    printf("%ld\n",2+sizeof(d));
    printf("%ld\n",sizeof(a+b));
    printf("%ld\n",sizeof(a+c));
    printf("%ld\n",sizeof(a+3.0));
}
