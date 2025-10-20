/* wap to enter any number and display total of all digits */
#include<stdio.h>
#include<conio.h>
void main(){
	int n,t=0;
	clrscr();
	printf("Enter a number :");
	scanf("%d",&n);
	while(n>0){
		t+=(n%10);
		n/=10;
	}
	printf("\nTotal of digit: %d",t);
	getch();
}