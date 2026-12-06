#include <stdio.h>
#include <string.h>

int main() {
    char text[200], copy_text[200], ch;
    char *found;

    printf("Enter a sentence: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = '\0';

    printf("Enter character to find: ");
    scanf(" %c", &ch);

    found = strchr(text, ch);

    if (found != NULL) {
        printf("Character '%c' found at position %ld\n", ch, (found - text) + 1);
    } else {
        printf("Character '%c' not found in the sentence.\n", ch);
    }

    strcpy(copy_text, text);
    printf("Copied sentence: %s\n", copy_text);

    return 0;
}
