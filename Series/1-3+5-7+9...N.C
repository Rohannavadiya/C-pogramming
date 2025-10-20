/* display following series: 1-3+5-7+9...N and print total of it */
#include<stdio.h>
#include<conio.h>
void main(){
	int n,i,j,k=0,x=0;
	clrscr();
	printf("Enter n number: ");
	scanf("%d",&n);
	j=1;
	for(i=1;i<=n;i++){
		if(i%2==0){
			printf("-%d",j);
			x+=j;
		}
		else if(i!=1){
			printf("+%d",j);
			k+=j;
		}
		else{
			printf("%d",j);
			k+=j;
		}
		j+=2;
	}
	printf("=%d",k-x);
	getch();
}