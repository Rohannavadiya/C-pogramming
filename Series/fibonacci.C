/* wap to print fibonacci series */
#include<stdio.h>
#include<conio.h>
void main(){
	int n,i,a=0,b=1,c=1;
	clrscr();
	printf("Enter a number :");
	scanf("%d",&n);
	printf("\nFibonacci series: ");
	for(i=1;i<=n;i++){
		printf("%d ",c);
		c=a+b;
		a=b;
		b=c;
	}
	getch();
}