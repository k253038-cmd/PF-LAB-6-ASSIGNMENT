#include<stdio.h>
#include<math.h>
int main(){
	float magnitude;
	float intensity;
	float standardvalue;
	
	printf("enter the value of intensity");
	scanf("%f" , &intensity);
	printf("enter standard reference value");
	scanf("%f"  , &standardvalue);
	
	magnitude=log10(intensity/standardvalue);
	printf("the magnitude of %.2f\n" , magnitude);
	return 0;
}
