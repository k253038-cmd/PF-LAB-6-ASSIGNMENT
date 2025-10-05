#include<stdio.h>
#include<math.h>
int main(){
	float L;
	float theta;
	float H;
	
	printf("enter a height of building");
	scanf("%d" , &H);
	printf("enter a angle of elevation");
	scanf("%f" , &theta);
	
	L=H/tan(theta);
	printf("the length of building is %.2f" , L);
	return 0;
}

