#include <stdio.h>

int main() {
    
    int temp[4][4] = {
        {12, 15, 10, 9},
        {11, 8, 12, 13},
        {14, 13, 9, 7},
        {16, 11, 10, 8}
    };

    int rows = 4, cols = 4;
    int coldSpotCount = 0;

    printf("Cold spots found:\n");
int i,j;
    
    for ( i = 0; i < rows; i++) {
        for ( j = 0; j < cols; j++) {
            int current = temp[i][j];
            int isColdSpot = 1;  

            
            if (i > 0 && current >= temp[i - 1][j])
                isColdSpot = 0;

            
            if (i < rows - 1 && current >= temp[i + 1][j])
                isColdSpot = 0;

            
            if (j > 0 && current >= temp[i][j - 1])
                isColdSpot = 0;

            
            if (j < cols - 1 && current >= temp[i][j + 1])
                isColdSpot = 0;

            
            if (isColdSpot) {
                printf("- At position (%d,%d) with temperature %d°C\n", i + 1, j + 1, current);
                coldSpotCount++;
            }
        }
    }


    if (coldSpotCount == 0)
        printf("No cold spots found.\n");

    return 0;
}

