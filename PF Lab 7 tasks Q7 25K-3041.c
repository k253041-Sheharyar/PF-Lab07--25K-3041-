#include<stdio.h>


int main(){
	
	int id[10], i, j, k, occur[100] = {0};
	
	for(i=0; i<10; i++){
		printf("Enter IDs: \n");
		scanf("%d", &id[i]);
	}
	for(j=0; j<10; j++){
		if(occur[id[j]] == 0){
			occur[id[j]] = 1;
			
		}
		else{
			id[j] = -1;
		}
	}
	for(k=0; k<10; k++){
		printf("%d ", id[k]);
	}
	
	return 0;
}
