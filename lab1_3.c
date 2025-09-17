#include<stdio.h>
void main()
{
	int n;
	printf("addition=1\nsubtraction=2\nmultiplication=3\nmodulus=4\ndivision=5\n");
	printf("choose an operation from menu");
	scanf("%d",&n);
	int a,b;
	printf("enter two numbers a and b");
	scanf("%d %d",&a,&b);
	
	// Arithmetic operations 
	switch(n)
	{
	case 1: printf("addition is %d\n",a+b);break;
	case 2: printf("subtraction is %d\n",a-b);break;
	case 3: printf("multiplication is %d\n",a*b);break;
	case 4: printf("modulus is %d\n",a%b);break;
	case 5: printf("division is %d\n",a/b);break;
	default: printf("invalid option\n ");break;
	}
}
