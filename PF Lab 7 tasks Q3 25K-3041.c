#include<stdio.h>

int main(){
	
	int marks[10], i, pass[10], fail[10], pass_count=0, fail_count=0;
	float pass_avg, pass_sum=0, fail_avg, fail_sum=0;
	
	for(i=0; i<10; i++){
		printf("Enter numbers for student %d: \n", i+1);
		scanf("%d", &marks[i]);
		
		if(marks[i] >= 0 && marks[i] <= 5){
			fail[i] = marks[i];
			printf("Stduent %d is fail with %d number.\n", i+1, fail[i]);
			fail_count++;
			fail_sum += fail[i];
		}
		else if(marks[i] > 5 && marks[i] <= 10){
			pass[i] = marks[i];
			printf("Stduent %d is pass with %d numbers.\n", i+1, pass[i]);
			pass_count++;
			pass_sum += pass[i];
		}
		else{
			printf("Invalid input!\n");
			break;
		}
	}
	
	printf("Total students passed: %d\n", pass_count);
	if(pass_count > 0){
		pass_avg = (float)(pass_sum/pass_count);
		printf("Average of pass students is: %.2f\n", pass_avg);
	}
	
	printf("Total students failed: %d\n", fail_count);
	if(fail_count > 0){
		fail_avg = (float)(fail_sum/fail_count);
		printf("Average of fail students is: %.2f\n", fail_avg);
	}
	
	return 0;
}
