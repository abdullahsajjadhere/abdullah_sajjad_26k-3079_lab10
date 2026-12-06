#include <stdio.h>

int main() {
    char name[50], read_name[50];
    float obt, tot, per, r_obt, r_tot, r_per;
    FILE *fp;

    printf("Enter student name (single word): ");
    scanf("%s", name);
    printf("Enter obtained marks and total marks: ");
    scanf("%f %f", &obt, &tot);

    per = (obt / tot) * 100;

    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fprintf(fp, "%s %.2f %.2f %.2f\n", name, obt, tot, per);
    fclose(fp);

    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Error reading file.\n");
        return 1;
    }
    fscanf(fp, "%s %f %f %f", read_name, &r_obt, &r_tot, &r_per);
    fclose(fp);

    printf("\nRetrieved Record:\n");
    printf("Name: %s\nObtained: %.2f\nTotal: %.2f\nPercentage: %.2f%%\n", read_name, r_obt, r_tot, r_per);

    return 0;
}
