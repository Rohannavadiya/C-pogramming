/* wap to print prime number between 1 to 150 */
#include<stdio.h>
#include<conio.h>
void main(){
	int i,j;
	clrscr();
	printf("Prime number  between 1  to 150: ");
	for(i=2;i<=150;i++){
		for(j=2;j<=i;j++){
			if(i%j==0)break;
		}
		if(i==j)
			printf("%d ",i);
	}
	getch();
}