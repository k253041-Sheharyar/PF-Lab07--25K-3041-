#include<stdio.h>

int main(){
	
	char ch[100];
	int i, j, count, upp_count=0, low_count=0;
	
	printf("Enter a sentence: \n");
	scanf("%[^\n]", ch);
	
	for(i=0; i<100; i++){
		if(ch[i] >= 'A' && ch[i] <= 'Z'){
			
			ch[i] += 32;
			upp_count++;	
		}
		else if(ch[i] >= 'a' && ch[i] <= 'z'){
			
			ch[i] -= 32;
			low_count++;
		}
	}
	
	count = upp_count + low_count;
	
	for(j=0; j<=count; j++){
		printf("%c", ch[j]);
	}
	
	return 0;
}
