#include <stdio.h>

int main() {
    int i, j, space;

    printf("Question #7\n\n");

    for (i = 1; i <= 5; i++) {
        // ---- STAR PYRAMID ----
        for (space = 5; space > i; space--)
            printf("  ");
        for (j = 1; j <= (2 * i - 1); j++)
            printf("* ");
        for (space = 5; space > i; space--)
            printf("  ");

        
        printf("|");

        // ---- NUMBER PYRAMID ----
        for (space = 5; space > i; space--)
            printf("  ");
        printf("  "); // space after |
        for (j = 1; j <= (2 * i - 1); j++)
            printf("%d ", j);
        for (space = 5; space > i; space--)
            printf("  ");

        
        printf("|");

        // ---- ALPHABET PYRAMID ----
        for (space = 5; space > i; space--)
            printf("  ");
        printf("  "); 
        
        int limit = (2 * i - 1);
        if (limit > 8) limit = 8;  
        for (j = 1; j <= limit; j++)
            printf("%c ", 'A' + j - 1);
        for (space = 5; space > i; space--)
            printf("  ");

        printf("\n");
    }

    return 0;
}

