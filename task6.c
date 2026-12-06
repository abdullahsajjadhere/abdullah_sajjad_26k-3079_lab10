#include <stdio.h>

int main() {
    int acc, r_acc;
    float amt1, amt2, r_amt;
    FILE *fp;

    printf("Enter account number: ");
    scanf("%d", &acc);
    printf("Enter first transaction amount: ");
    scanf("%f", &amt1);

    fp = fopen("bank.txt", "w");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fprintf(fp, "%d %.2f\n", acc, amt1);
    fclose(fp);

    printf("Enter second transaction amount: ");
    scanf("%f", &amt2);

    fp = fopen("bank.txt", "a");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fprintf(fp, "%d %.2f\n", acc, amt2);
    fclose(fp);

    fp = fopen("bank.txt", "r");
    if (fp == NULL) {
        printf("Error reading file.\n");
        return 1;
    }

    printf("\nTransaction Records:\n");
    while (fscanf(fp, "%d %f", &r_acc, &r_amt) == 2) {
        printf("Account: %d | Amount: %.2f\n", r_acc, r_amt);
    }
    fclose(fp);

    return 0;
}
