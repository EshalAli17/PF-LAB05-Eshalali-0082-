#include <stdio.h>
int main() {
	
	int age;
	printf("Enter your age: ");
	scanf("%d", &age);
	
	if (age >= 5) {
		if (age > 65) {
			printf("you get a discount");
		}
		else {
			printf("you  have to pay standard price");
		}
	}
	else {
		printf("your ticket is free");
	}
return 0;
}
