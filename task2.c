#include <stdio.h>
#include <string.h>

int main() {
    char item1[60], item2[60];

    printf("Enter first product name: ");
    fgets(item1, sizeof(item1), stdin);
    item1[strcspn(item1, "\n")] = '\0';

    printf("Enter second product name: ");
    fgets(item2, sizeof(item2), stdin);
    item2[strcspn(item2, "\n")] = '\0';

    if (strcmp(item1, item2) == 0) {
        printf("Both product names are identical.\n");
    } else {
        printf("The product names are different.\n");
    }

    printf("Length of first product: %lu\n", strlen(item1));
    printf("Length of second product: %lu\n", strlen(item2));

    return 0;
}
