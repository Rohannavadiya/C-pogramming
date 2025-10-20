/* wap to enter any number and display reverse number */
#include<stdio.h>
#include<conio.h>
void main(){
	int n;
	clrscr();
	printf("Enter a number :");
	scanf("%d",&n);
	printf("\nReverse number: ");
	while(n>0){
		printf("%d",n%10);
		n/=10;
	}
	getch();
}