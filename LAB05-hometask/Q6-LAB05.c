#include <stdio.h>
int main() {
    char room;
    char action;
    
    printf("Enter the room you want to install appliances; L= Living room, K= Kitchen: ");
    scanf(" %c", &room);
    
    printf("What action you want; T= Thermostat, L= Lights: ");
    scanf(" %c", &action);
    
    switch(room) {
        case 'L':  // Living Room
            switch(action) {
                case 'T':
                    printf("Setting living room temperature.");
                    break;
                case 'L':
                    printf("Adjusting ambient lighting.");
                    break;
                default:
                    printf("Invalid action for living room.");
            }
            break;
            
        case 'K':  // Kitchen
            switch(action) {
                case 'T':
                    printf("Setting kitchen temperature.");
                    break;
                case 'L':
                    printf("Turning on bright task lighting.");
                    break;
                default:
                    printf("Invalid action for kitchen.");
            }
            break;
            
        default:
            printf("Invalid room selection.");
    }
    
    return 0;
}

