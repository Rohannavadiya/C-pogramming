/* write a program to enter any number and check whether it is odd or even
(use both if and switch case*/
#include<stdio.h>
#include<conio.h>
void main(){
	int n;
	clrscr();
	printf("Enter a number: ");
	scanf("%d",&n);
	printf("\nusing if codition\n");
	if(n%2==0)
		printf("Number is even.");
	else
		printf("Number is odd.");

	printf("\n\nusing switch case condition\n");
	switch(n%2){
		case 0:
			printf("Number is even.");
			break;
		case 1:
			printf("Number is odd.");
			break;
		case -1:
			printf("Number is odd.");
			break;
	}
	getch();
}