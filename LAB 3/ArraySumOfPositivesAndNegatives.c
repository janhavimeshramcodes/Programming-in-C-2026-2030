#include<stdio.h>
int main ()
{
	int n, i;
	int arr[100];
	int positive_sum = 0;
	int negative_sum = 0;
	scanf("%d", &n);
	for(i = 0; i < n; i++){
		scanf("%d", &arr[i]);
		if(arr[i] > 0){
			positive_sum = positive_sum+arr[i];
		}
		if(arr[i] < 0){
			negative_sum = negative_sum+arr[i];
		}
	}
	printf("%d\n", positive_sum);
	printf("%d\n", negative_sum);
	return 0;
}