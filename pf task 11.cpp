#include<stdio.h>
#include<string.h>
int main(){
	
char words[][50]={ "maham","shibrah","sara","manal","kulsoom","saba","eshaal","mehwish","amna"};
printf("enter word to search");
int found=0;
int n;
char search[50];
int i;
scanf("%s",&search);

n=sizeof(words)/sizeof(words[0]);
for(i=0;i<n;i++){
	if(strcmp(words[i],search)==0){
	found=1;
	break;
	}
}
if (found==1){
	printf("in the list");
}
else{
	printf("not  found");
}
}

