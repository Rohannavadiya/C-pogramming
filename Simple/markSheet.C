/* write a program to enter any seven subject marks and find out total,
percentage and grade  */
#include<stdio.h>
#include<conio.h>
void main(){
	int arr[7],i,t=0,valid=0;
	float p;
	clrscr();
	for(i=0;i<7;i++){
		printf("Enter %d subject mark: ",i+1);
		scanf("%d",&arr[i]);
		t+=arr[i];
		if(arr[i]<40||arr[i]>100)
			valid=1;
	}
	printf("\nTotal: %d",t);
	if(valid==0){
		p=t/7;
		printf("\nPercentage: %.2f",p);
		if(p>=70)
			printf("\nGrade: A");
		else if(p>=60)
			printf("\nGrade: B");
		else if(p>=50)
			printf("\nGrade: C");
		else if(p>=40)
			printf("\nGrade: D");
	}
	else{
		printf("\nPercentage: -");
		printf("\nResult: Fail");
	}
	getch();
}