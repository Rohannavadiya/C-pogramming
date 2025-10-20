/* display following series: 1,2,4,7,11,16...N */
#include<stdio.h>
#include<conio.h>
void main(){
	int i,n,k=1;
	clrscr();
	printf("Enter n number: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		printf("%d ",k);
		k+=i;
	}
	getch();
}