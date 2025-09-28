#include <stdio.h>
int main() {
    int prerequisite;
    int course;
    
    printf("Enter 1 if u have prerequisite and any other number if not: ");
    scanf("%d", &prerequisite);
    
    printf("Enter 0 if course is full or other number if not full: ");
    scanf("%d", &course);
    
    if (prerequisite == 1) {
        if (course != 0) {  
            printf("Enrolled successfully");
        }
        else {
            printf("Cannot enroll: course is full");
        }
    }
    else {
        if(course != 0) { 
            printf("Cannot enroll: prerequisite missing");
        }
        else{
            printf("Cannot enroll: prerequisite missing and course is full.");
        }
    }
    return 0;
}
	
	
	

