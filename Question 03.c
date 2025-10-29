#include <stdio.h>

int main() {
   
    int image[4][4] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}
    };
int i,j;
    int inverted[4][4];  
    int whiteCount = 0;  
    for ( i = 0; i < 4; i++) {
        for ( j = 0; j < 4; j++) {
            inverted[i][j] = 1 - image[i][j];  
            if (image[i][j] == 1) {
                whiteCount++;
            }
        }
    }

    
    printf("Original Image\t\tInverted Image\n");
    printf("--------------\t\t--------------\n");

   
    for ( i = 0; i < 4; i++) {
       
        for ( j = 0; j < 4; j++) {
            printf("%d ", image[i][j]);
        }
        printf("\t\t");

       
        for ( j = 0; j < 4; j++) {
            printf("%d ", inverted[i][j]);
        }
        printf("\n");
    }

    
    printf("\nNumber of white pixels in the original image: %d\n", whiteCount);

    return 0;
}

