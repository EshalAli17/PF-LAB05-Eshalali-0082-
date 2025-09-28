#include <stdio.h>
int main() {
	
    int username, password;
    int correctusername = 123123;  
    int correctpassword = 678678;  
    
    printf("Enter username: ");
    scanf("%d", &username);
    
    printf("Enter password: ");
    scanf("%d", &password);
    
    if (username == correctusername) {
        if (password == correctpassword) {
            printf("Login successful\n");
        } 
		else {
            printf("Incorrect password\n");
        }
    } 
	
	else {       
        printf("Username not found\n");
    }
    
return 0;
}

