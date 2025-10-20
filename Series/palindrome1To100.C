/* wap to print palindrome number between 1 to 100 */
#include<stdio.h>
#include<conio.h>
void main(){
	int i;
	clrscr();
	printf("Palindrome number  between 1  to 100: ");
	for(i=1;i<=100;i++){
		if(i/10==0||i/10==i%10)
			printf("%d ",i);
	}
	getch();
}