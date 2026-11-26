#include <stdio.h>

int main() {
    FILE *myFile = fopen("missing_file.txt", "r");
    printf("Attempting to read from missing file...\n");
    if (myFile == NULL) {
        printf("Error: Could not open missing_file.txt for reading.\n");
        return 1;
    }

    char data[100];
    if (fscanf(myFile, "%99s", data) != 1) {
        printf("Error: No data could be read from the file.\n");
        fclose(myFile);
        return 1;
    }
    printf("Data read: %s\n", data);
    fclose(myFile);

    return 0;
}