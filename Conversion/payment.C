/* write a c program to input price and quantity of an item from user and
display final payment according to following condition. if total
 payment >1000 then calculate 15% discount on amount other wise 10% on
 amount then print final payment */
#include<stdio.h>
#include<conio.h>
void main(){
	long int p,c;
	clrscr();
	printf("Enter price: ");
	scanf("%ld",&p);
	printf("Enter quantity: ");
	scanf("%ld",&c);
	if((p*c)>1000)
		printf("\nFinal payment: %.2f",(float)(p*c)-((p*c)*0.15));
	else
		printf("\nFinal payment: %.2f",(float)(p*c)-((p*c)*0.1));
	getch();
}