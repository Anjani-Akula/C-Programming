#include<stdio.h>
void main()
{
	//swap numbers with variable
	int c,d,e;
	printf("enter two numbers c and d: ");
	scanf("%d %d",&c,&d);
	e=c;
	c=d;
	d=e;
	printf("after swapping using third variable : c=%d,d=%d\n",c,d);
	
	// swap numbers without variables 
	int a,b;
	printf("enter two numbers a and b: ");
	scanf("%d %d",&a,&b);
	a=a-b;
	b=a+b;
	a=b-a;
	printf("after swaping without using any variable : a=%d , b=%d",a,b);
	
}
