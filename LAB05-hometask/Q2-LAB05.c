#include <stdio.h>
int main () {
	
	int power;
	char lightcolor;
		
	printf("enter 1 if power is on else enter any other number: ");
	scanf("%d", &power);
		
	printf("enter light color R = RED, Y = YELLOW, G = GREEN: ");
	scanf("%c", &lightcolor);
		
		
	if(power == 1) {
		if (lightcolor == 'R') {
				printf("stop");
			}
		if (lightcolor == 'Y') {
				printf("caution");
			}
		if (lightcolor == 'G'){
				printf("Go");
			}
		
		}
	else {
		printf("signal off");
		}
return 0;
}
