#include<stdio.h>
void main()
{
	/* perfect number
	int n,i,s=0;
	printf("enter a number ");
	scanf("%d",&n);
	for(i=1;i<=n-1;i++)
	{
		if(n%i==0)
		{
			s=s+i;	
		}	
	}
	if(s==n) printf("%d is a perfect number ",n);
	else printf("%d is not a perfect number ",n);
	*/
	//perfect square or not
	int i,j,n,m=0;
	printf("enter a number ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
		{
			if(i*j==n && i==j){m=m+1; break;}
		}
	}
	if(m==1) printf("%d is a perfect number",n);
	else printf("%d is not a perfect number ",n);
}

