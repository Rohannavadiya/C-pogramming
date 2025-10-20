/* display following series: 1,3,7,13,21,...N */
#include<stdio.h>
#include<conio.h>
void main(){
	int n,a=1,b=2,i;
	clrscr();
	printf("Enter n number: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		printf("%d ",a);
		a=a+b;
		b+=2;
	}
	getch();
}