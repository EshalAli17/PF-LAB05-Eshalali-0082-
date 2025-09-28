#include <stdio.h>

int main() {
    int permissions;
    
    printf("Enter permissions value: ");
    scanf("%d", &permissions);
    
   
    int READ = 1;    
    int WRITE = 2;   
    int EXECUTE = 4; 
    
    if (permissions & EXECUTE) {
        printf("Access granted: full control");
    }
    else {
        if ((permissions & READ) && (permissions & WRITE)) {
            printf("Access granted: read and write");
        }
        else {
            if (permissions & READ) {
                printf("Access granted: read-only");
            }
            else {
                printf("Access denied");
            }
        }
    }
    
    return 0;
}
