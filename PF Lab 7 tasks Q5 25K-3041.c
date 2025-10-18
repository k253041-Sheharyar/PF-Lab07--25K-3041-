#include<stdio.h>

int main(){
	
	int num[10], i, max, min, diff, j;
	
	
	for(i=0; i<10; i++){
		printf("Enter a number: \n");
		scanf("%d", &num[i]);
	}
	max = num[0];
	min = num[0];
		
	for(j=0; j<10; j++){
		if(num[j] > max){
			max = num[j];
		}
		else if(num[j] < min){
			min = num[j];
		}
	}
	
	diff = max - min;
	printf("Max number is: %d\n", max);
	printf("Min number is: %d\n", min);
	printf("Difference is: %d\n", diff);
	
	return 0;
}
