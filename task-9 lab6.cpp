#include <stdio.h>
#include<math.h>
int main(){
	float acutualamount=250.50;
	int totalcost;
	int n;
	printf("enter a members in a group");
	scanf("%d" , &n);
	
	totalcost=n*ceil(250.50);
	printf("the total cost of %d\n" , totalcost );
	return 0;
	
	
}
