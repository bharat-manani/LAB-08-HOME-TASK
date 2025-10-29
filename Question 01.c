#include <stdio.h>

int main() {
    int grades[3][4] = {
        {85, 92, 78, 90},   // Class 1
        {88, 76, 95, 84},   // Class 2
        {90, 85, 88, 92}    // Class 3
    };

    float average;  
    int i,j;

  
    for ( i = 0; i < 3; i++) {
        int sum = 0;

        
        for ( j = 0; j < 4; j++) {
            sum += grades[i][j];
        }

      
        average = (float)sum / 4;

        printf("Average score for Class %d = %.2f\n", i + 1, average);
    }

    return 0;
}

