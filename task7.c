#include <stdio.h>

int main() {
    float obt, tot;
    FILE *fp;

    fp = fopen("marks.txt", "w");
    if (fp == NULL) {
        printf("Error creating file.\n");
        return 1;
    }
    fprintf(fp, "65.00 100.00\n");
    fclose(fp);

    fp = fopen("marks.txt", "r+");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    fscanf(fp, "%f %f", &obt, &tot);
    printf("Existing Marks -> Obtained: %.2f, Total: %.2f\n", obt, tot);

    printf("Enter updated obtained marks and total marks: ");
    scanf("%f %f", &obt, &tot);

    rewind(fp);
    fprintf(fp, "%.2f %.2f\n", obt, tot);
    fclose(fp);

    fp = fopen("marks.txt", "r");
    if (fp == NULL) {
        printf("Error reading file.\n");
        return 1;
    }
    fscanf(fp, "%f %f", &obt, &tot);
    printf("Updated Marks -> Obtained: %.2f, Total: %.2f\n", obt, tot);
    fclose(fp);

    return 0;
}
