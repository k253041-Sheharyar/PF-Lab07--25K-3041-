#include<stdio.h>

int main(){
	
	char str[50], vowel=0, consonant=0, i;
	
	printf("Enter a word: \n");
	scanf("%s", str);
	
	
	for(i=0; str[i] != '\0'; i++){
		if(str[i] == 'a' || str[i] == 'A' || str[i] == 'e' || str[i] == 'E' || str[i] == 'i' || str[i] == 'I' || str[i] == 'o' || str[i] == 'O' || str[i] == 'u' || str[i] == 'U'){
			vowel++;
		}
		else{
			consonant++;
		}
	}
	printf("Vowels: %d\n", vowel);
	printf("Consonants: %d\n", consonant);
	
	return 0;
}
