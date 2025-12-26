#include <stdio.h>

int main() {
    int i, j;
    int rows = 3; 
    int cols = 3; 

    i = 1; 
    while (i <= rows) { 
        
        j = 1; 
        while (j <= cols) { 
            
            printf("* "); 
            
            j++; 
        }
        
        printf("\n"); 
        i++; 
    }

    return 0;
}
