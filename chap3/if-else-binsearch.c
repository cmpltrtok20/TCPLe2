#include <stdio.h>

int binsearch(int x, int v[], int n) {

    /* Comment of this function is in the company header file. */

    int low, mid, high;

    low = 0;
    high = n - 1;
    mid = (low + high) / 2;

    while (low <= high) {

        mid = (low + high) / 2;

        printf("binsearch: searching %d: checking #%d element: %d\n", x, mid, v[mid]);

        if (x < v[mid]) {
            high = mid - 1;
        } else if (x > v[mid]) {
            low = mid + 1;
        } else {
            return mid;
        }

    }

    return -1;

}
