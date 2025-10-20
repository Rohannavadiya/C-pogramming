/* display following series: 1,8,27,64,125...N */
#include<stdio.h>
#include<conio.h>
void main(){
	int i,n,k=1;
	clrscr();
	printf("Enter n number: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		k=i*i*i;
		printf("%d ",k);
	}
	getch();
}