#include <stdio.h>
#include <string.h>

int main() {
    char name[100], full[150];
    int length;

    printf("Enter student full name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    length = strlen(name);
    strcpy(full, name);
    strcat(full, " - FAST University");

    printf("Original Name: %s\n", name);
    printf("Length: %d\n", length);
    printf("Modified String: %s\n", full);

    return 0;
}
