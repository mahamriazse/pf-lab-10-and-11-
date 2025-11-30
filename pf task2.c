#include<stdio.h>
#include<string.h>
void reverse(char string[],int left,int right){
 
	if (left>=right)
	return ;
	else{
	
	

	char temp=string[left];
	string[left]=string[right];
	string[right]=temp;
 return 	reverse(string,left+1,right-1);
}
}
int main(){
	char string[100];
	int left=0;
	int right;
	printf("enter any string\n");
scanf("%s",string);
right=strlen(string)-1;
	reverse(string,left,right);
	printf("reversed string is %s\n",string);
	
}
