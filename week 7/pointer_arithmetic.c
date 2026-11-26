#include <stdio.h>

int main() {
    int values[] = {10, 20, 30, 40, 50};
    int *ptr = values;

    for (int i = 0; i < 5; i++) {
        printf("values[%d] = %d, address = %p\n", i, *(ptr + i),
               (void *)(ptr + i));
    }

    return 0;
}