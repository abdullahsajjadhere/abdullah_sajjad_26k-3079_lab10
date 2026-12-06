#include <stdio.h>
#include <string.h>

int main() {
    char students[5][50], first_copy[50], search_ch;
    int i;

    for (i = 0; i < 5; i++) {
        printf("Enter name of student %d: ", i + 1);
        fgets(students[i], 50, stdin);
        students[i][strcspn(students[i], "\n")] = '\0';
    }

    printf("\nEntered Names and Lengths:\n");
    for (i = 0; i < 5; i++) {
        printf("%s (Length: %lu)\n", students[i], strlen(students[i]));
    }

    strcpy(first_copy, students[0]);
    printf("\nCopied first student name: %s\n", first_copy);

    printf("Enter character to search in names: ");
    scanf(" %c", &search_ch);

    for (i = 0; i < 5; i++) {
        if (strchr(students[i], search_ch) != NULL) {
            printf("Character '%c' found in %s\n", search_ch, students[i]);
        } else {
            printf("Character '%c' not found in %s\n", search_ch, students[i]);
        }
    }

    return 0;
}
