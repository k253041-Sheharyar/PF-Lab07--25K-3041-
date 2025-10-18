#include<stdio.h>

int main(){

	int num[10], occur=0, number, i, j, search;
	
	for(i=0; i<10; i++){
		printf("Enter 10 intergers: \n");
		scanf("%d", &num[i]);
	}
		
	printf("Enter number which you want to search: \n");
	scanf("%d", &search);
		
	for(j=0; j<10; j++){
		if(search == num[j]){
			
			number = num[j];
			occur++;
		}
	}
		if(occur > 0){
			printf("Number was found.\n");
		}
		else{
			printf("Number not found!\n");
		}
		
	printf("Number was: %d\n", number);
	printf("It occured %d times\n", occur);
	
	return 0;
}
