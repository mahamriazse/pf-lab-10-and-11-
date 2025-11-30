#include<stdio.h>
struct flight {
	int flightno;
	char depcity[20];
	char destcity[20];
	char date[20];

	
	
};
struct flight f;

void book(){
	printf("enter flight no\n");
	scanf("%d",&f.flightno);
	printf("enter departure city\n");
	scanf("%s",f.depcity);
	printf("enter destination city\n");
	scanf("%s",f.destcity);
	printf("enter date of ur departure\n");
	scanf("%s",f.date);
}
void display(){
	printf("\nticket display\n");
	printf(" flight no :%d\n",f.flightno);
	printf(" departure city :%s\n",f.depcity);
	printf(" destination city :%s\n",f.destcity);
	printf("date of ur flight  :%s\n",f.date);

}
int main(){
	printf("welcome to international airlines\n");
    int choice;
   

    
	while(1){
		 printf("choose any opt \n 1.book your tickets\n2.view boooked tickets\n3.exit\n");
	scanf("%d",&choice);

    switch (choice){
    	case 1:
    		book();
    		
    		break;
    	case 2:
    		display();
    		
    		break;
		case 3:
			printf("exiting the airine system\n");
    		break;
		default :
		printf("invalid\n");
		break;			
	}
}
}
