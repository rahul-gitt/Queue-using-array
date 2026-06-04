#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE  10
int choice;
int queue[MAXSIZE], rear =-1, front=0;
void insert();
void delete1();
void display();
int main(){
	do{
	printf("-----------------QUEUE--------------------");
	printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit\n");
	printf("------------------------------------------");
	printf("\nEnetr your Choice : \n");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			insert();
			break;
		case 2:
		    delete1();
			break;
		case 3:
			display();
			break;
		case 4:
			printf("\nExiting...\n");
			exit(0);
		default:
			printf("\nInvalid Choice...\n");
	}
}while(choice !=4);
	return 0;
}
void insert(){
	int n;
	if(rear==MAXSIZE-1){
		printf("\nQueue Overflow\n");
	}
	else{
		printf("\nEnter Element : \n");
		scanf("%d",&n);
		rear++;
		queue[rear]=n;
	}
}
void delete1 (){
	int n;
	if (front>rear){
		printf("\nQueue is Empty..\n");
	}
	else{
		n =queue[front];
		printf("\nDeleted Element : %d\n",n);
		front++;	
	}
}
void display(){
	int i;
	if(front>rear){
		printf("\nQueue is Empty\n");}
	else{
		for(i=front;i<=rear;i++){
			printf("%d\n",queue[i]);
		}
	}
}

