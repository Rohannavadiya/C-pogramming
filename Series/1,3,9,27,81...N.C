/* display following series: 1,3,9,27,81...N */
#include<stdio.h>
#include<conio.h>
void main(){
	int i,n,k=1;
	clrscr();
	printf("Enter n number: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		printf("%d ",k);
		k*=3;
	}
	getch();
}