#include<stdio.h>

int main(){
	
	int range, i, j;
	
	printf("Enter range: ");
	scanf("%d", &range);
	
	int num[range];
	
	for(i=0; i<range; i++){
		printf("Enter number: \n");
		
		if(i==range-1){
			scanf("%d", &num[0]);
		}
		else{
			scanf("%d", &num[i+1]);
		}
		
	}
	for(j=0; j<range; j++){
		printf("%d", num[j]);
	}
	
		
	return 0;
}
