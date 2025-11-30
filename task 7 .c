#include <stdio.h>

int countVowels(char str[]) {
if(*str=='\0') {
return 0; 
}

int isVowel = (*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u' ||
               *str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U');

return isVowel+countVowels(str+1); 
}

int main() {
	
    char str[100];
    printf("Enter a string: ");
    fgets(str,sizeof(str), stdin);

    int vowels = countVowels(str);
    printf("Number of vowels: %d\n", vowels);

    return 0;
}

