#include<stdio.h>
#include<stdbool.h>
#include<string.h>

	

char* firstPalindrome(char** words, int wordsSize) {
	int k,i,j;
   for( k=0;k<wordsSize;k++){
    int len=strlen(words[k]);
    bool pal=true;
    for( i=0,j=len-1;i<j;i++,j--){
        if(words[k][i]!=words[k][j]){
            pal=false;
            break;

        }
    }
    if(pal)
        
        return  words[k];

    
   
   } 
  return "";
}
int main(){
	char* words[] = {"hello", "world", "level", "test"};
    int size = sizeof(words) / sizeof(words[0]);

    char* palindrome = firstPalindrome(words, size);

    if (strlen(palindrome) > 0) {
        printf("First palindrome: %s\n", palindrome);
    } else {
        printf("No palindrome found.\n");
    }


    return 0;
}


