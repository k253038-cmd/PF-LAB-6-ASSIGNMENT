#include <stdio.h>
#include<math.h>
int main(){
	int p;
	float r;
	int n;
	int t;
	float A;
	printf("enter a principle amount of interset\n ");
	scanf("%d" , &p);
	printf("enter a enter a annual interset rate");
	scanf("%f" , &r);
	printf("enter number times interset");
	scanf("%d" , &n);
	printf("enter number of years");
	scanf("%d" , &t);
	
     A=p*pow((1+r/n),n*t);
	printf("the furture investment is %.2f\n" , A);
	return 0;
	
	
	
	
}

