/* write a program to enter any four number and find out minimum number */
#include<stdio.h>
#include<conio.h>
void main(){
	int a,b,c,d;
	clrscr();
	printf("Enter first number: ");
	scanf("%d",&a);
	printf("Enter second number: ");
	scanf("%d",&b);
	printf("Enter third number: ");
	scanf("%d",&c);
	printf("Enter fourth number: ");
	scanf("%d",&d);
	if(a<b&&a<c&&a<d)
		printf("\nMinimum number is %d",a);
	else if(b<c&&b<d)
		printf("\nMinimum number is %d",b);
	else if(c<d)
		printf("\nMinimum number is %d",c);
	else
		printf("\nMinimum number is %d",d);
	getch();
}