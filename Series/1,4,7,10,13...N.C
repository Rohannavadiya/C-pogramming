/* display following series: 1,4,7,10,13...N */
#include<stdio.h>
#include<conio.h>
void main(){
	int i,n,k=1;
	clrscr();
	printf("Enter n number: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		printf("%d ",k);
		k+=3;
	}
	getch();
}