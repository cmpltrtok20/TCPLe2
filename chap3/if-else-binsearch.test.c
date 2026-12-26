#include <stdio.h>
#include "if-else-binsearch.h"

int main() {
    
    int vector001[] = {
        0, 1, 3, 5, 6, 7, 8, 9, 10, 12,
        14, 15, 16, 17, 18, 19, 20,
        21, 23, 25, 26, 27, 28, 29, 
        31, 32, 33, 34, 35, 36,
        39, 50, 51, 52, 53, 55
    };

    int length_of_vector001 = sizeof(vector001) / sizeof(vector001[0]);

    /* Print index and elements of the vector. */
    {
        int i = 0;

        printf("----------------The vector----------------\n");
        
        for (i = 0; i < length_of_vector001; ++ i) {
            printf("#%d: %d\n", i, vector001[i]);
        }

        printf("----------------The vector (over)----------------\n");
    }

    /* test 001 on vector 001  */
    {
        int i = 0;
        int location = 0;
        
        for (i = -5; i <= 33; ++ i) {

            printf("-------- Searching %d ...\n", i);
            location = binsearch(i, vector001, length_of_vector001);
            if (-1 == location) {
                printf(">>>> Not found.\n");
            } else {
                printf(">>>> Found at index #%d\n", location);
            }
            printf("-------- Searching %d (Over)\n", i);

        }

    } 


}
