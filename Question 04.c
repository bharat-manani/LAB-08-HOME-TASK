#include <stdio.h>

int main() {
    
    int seats[3][3] = {
        {1, 0, 1},   
        {0, 0, 1},   
        {1, 1, 0}    
    };

    int availableCount = 0;  

    printf("Available Seats:\n");
int row,seat;
    for ( row = 0; row < 3; row++) {
        for ( seat = 0; seat < 3; seat++) {
            
            if (seats[row][seat] == 0) {
                printf("Row %d, Seat %d is available\n", row + 1, seat + 1);
                availableCount++;
            }
        }
    }

   
    printf("\nTotal available seats: %d\n", availableCount);

    return 0;
}

