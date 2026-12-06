#include<stdio.h>
#include<math.h>
void main()
{
	float a,b,c,d;
	float root1,root2;
	printf("Enter coefficients a, b and c: ");
	scanf("%f%f%f" ,&a,&b,&c);
	d=((b*b)-4*a*c);
	if(d>0)
	{
	root1=(-b+sqrt(d))/(2*a);
	root2=(-b-sqrt(d))/(2*a);
	printf("root1 = %.2f and root2 = %.2f", root1,root2);
	}
	else if(d==0)
	{
	root1=-b/(2*a);
	printf("root1 = root2 = %.2f", root1);
	}
	else
	{
	root1=-b/(2*a);
	root2=sqrt(-d)/(2*a);
	printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi", root1,root2,root1,root2);}
	
}