#include<stdio.h>
void main()
{
	long int a;
	printf("number of bytes for long int is %d\n",sizeof(a));
	short int b;
	printf("number of bytes for short int is %d\n",sizeof(b));
	long long int c;
	printf("number of bytes for long long int %d\n",sizeof(c));
	signed int d;
	printf("number of bytes for signed int %d\n",sizeof(d));
	unsigned int e;
	printf("number of bytes for unsigned int %d\n",sizeof(e));
	long double f;
	printf("number of bytes for long double %d\n",sizeof(f));
	signed char g;
	printf("number of bytes for signed char %c\n",sizeof(g));
	unsigned char q;
	printf("number of bytes for unsigned char %c\n",sizeof(q));
}





