#include <stdio.h>
int main() {
	
	int a, b, c;
	int discriminant;
	int answer1, answer2;
	
	printf("Enter value for a= ");
	scanf("%d", &a);
	
	printf("\nEnter value for b= ");
	scanf("%d", &b);
	
	printf("\nEnter value for c= ");
	scanf("%d", &c);
	
	discriminant= b*b-4*a*c;
	
	
	if (discriminant >= 0) {
		if (discriminant == 0) {
			printf("\none real root");
		}
		else {
			printf("\ntwo real roots");
		}
		
	}
	
	else {
		printf("\nno real roots");
	}
return 0;
}
