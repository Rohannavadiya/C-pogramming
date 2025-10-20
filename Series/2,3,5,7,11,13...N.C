/* display following series: 2,3,5,7,11,13...N */
#include<stdio.h>
#include<conio.h>
void main(){
	int i=1,j,n,f,c;
	clrscr();
	printf("Enter n number: ");
	scanf("%d",&n);
	c=1;
	while(c<=n){
		f=0;
		for(j=1;j<=i;j++){
			if(i%j==0)f++;
		}
		if(f==2){
			printf("%d ",i);
			c++;
		}
		i++;
	}
	getch();
}