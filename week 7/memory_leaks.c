#include <stdio.h>
#include <stdlib.h>

void createLeak() {
    int *ptr = (int *)malloc(sizeof(int));
    if (ptr == NULL) {
        printf("Failed to allocate memory.\n");
        return;
    }
    *ptr = 42;
    printf("Inside leaking function. Value: %d\n", *ptr);
}

int main() {
    createLeak();
    printf("The allocated memory is not freed in this example.\n");
    return 0;
}