#include<stdio.h>
int main()
{
	long int n,sum=0;
	scanf("%ld", &n);
	if(n>=10000 && n<=99999){
		while(n>0)
			{
				sum=sum+(n%10);
				n=n/10;
			}
		printf("%ld", sum);
	}
	else
	{
		printf("Invalid input");
	}
	return 0;
}
