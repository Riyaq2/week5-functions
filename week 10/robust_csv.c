#include <stdio.h>
#include <string.h>
#include <stdlib.h>

static int parseInteger(const char *text, int *value) {
    char *end;
    long parsed = strtol(text, &end, 10);
    if (text == end || *end != '\0') {
        return 0;
    }
    if (parsed < -2147483647L - 1L || parsed > 2147483647L) {
        return 0;
    }
    *value = (int)parsed;
    return 1;
}

int main() {
    FILE *file = fopen("students.csv", "r");
    if (file == NULL) {
        fprintf(stderr, "Error: Could not find students.csv!\n");
        return 1;
    }

    char line[100];
    printf("--- Processing Student Records ---\n");

    while (fgets(line, sizeof(line), file)) {
        char name[20];
        char scoreStr1[10], scoreStr2[10], scoreStr3[10];
        int s1, s2, s3;

        int itemsRead = sscanf(line, "%[^,],%[^,],%[^,],%[^\n]",
                               name, scoreStr1, scoreStr2, scoreStr3);

        if (itemsRead != 4) {
            printf("WARNING: Skipping malformed line format: %s", line);
            continue;
        }

        int valid1 = parseInteger(scoreStr1, &s1);
        int valid2 = parseInteger(scoreStr2, &s2);
        int valid3 = parseInteger(scoreStr3, &s3);

        if (valid1 == 1 && valid2 == 1 && valid3 == 1) {
            double average = (s1 + s2 + s3) / 3.0;
            printf("%s -> Average: %.2f\n", name, average);
        } else {
            printf("WARNING: Skipping malformed record for %s (Invalid score data).\n", name);
        }
    }

    fclose(file);
    printf("\n--- Processing Complete ---\n");

    return 0;
}