#include<stdio.h>
int main()
{
	int arr[5][5];
	int i,j,m,n,x=1;
	printf("Enter no of rows, columns: ");
	scanf("%d%d", &m,&n);
	printf("Enter elements of matrix:\n");
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
			{
				scanf("%d", &arr[i][j]);
			}
	}
	if(m==n){
		for(i=0;i<m;i++)
			{
				for(j=i+1;j<n;j++){
					if(arr[i][j]!=0)
						x=0;
				}
			}
		if(x==1)
		printf("Lower triangular matrix\n");


		else
	printf("Not a lower triangular matrix\n");
	}
	else{
		printf("Matrix must be square matrix\n");
	}
	return 0;
}


