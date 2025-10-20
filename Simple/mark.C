/* write a program to enter any seven subject mark and display
 total and percentage */
#include<stdio.h>
#include<conio.h>
void main(){
	float p;
	int arr[7],i,t=0;
	clrscr();
	printf("--------Enter 7 subject marks----------\n\n");
	for(i=0;i<7;i++){
		printf("Enter %d subject mark: ",i+1);
		scanf("%d",&arr[i]);
		t+=arr[i];
	}
	printf("Total of 7 subject: %d",t);
	p=(float)t/7;
	printf("\nPercentage: %.2f",p);
	getch();
}