/* write aprogram to enter any two number and perform arithmetic operation
using switch case  */
#include<stdio.h>
#include<conio.h>
void main(){
	int a,b,c;
	clrscr();
	printf("Enter first number: ");
	scanf("%d",&a);
	printf("Enter second number: ");
	scanf("%d",&b);
	printf("\n\n1.Addition");
	printf("\n2.Subtraction");
	printf("\n3.Multiplication");
	printf("\n4.Division");
	printf("\n\nEnter your choice: ");
	scanf("%d",&c);
	switch(c){
		case 1:
			printf("\nAddition: %d",a+b);
			break;
		case 2:
			printf("\nSubtraction: %d",a-b);
			break;
		case 3:
			printf("\nMultiplication: %d",a*b);
			break;
		case 4:
			printf("\nDivision: %.2f",(float)a/b);
			break;
		default:
			printf("\nInvalid choice");
	}
	getch();
}