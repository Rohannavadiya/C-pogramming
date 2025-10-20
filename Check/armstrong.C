/* wap to enter any number and check it is armstrong number or not */
#include<stdio.h>
#include<conio.h>
void main(){
	int n,a,b,c=0;
	clrscr();
	printf("Enter a number :");
	scanf("%d",&n);
	a=n;
	while(a>0){
		b=a%10;
		c+=(b*b*b);
		a/=10;
	}
	if(n==c)
		printf("\nNumber is armstrong");
	else
		printf("\nNumber is not armstrong");
	getch();
}