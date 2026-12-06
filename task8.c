#include <stdio.h>

int main() {
    int id, r_id;
    float obt, tot, per, r_obt, r_tot, r_per;
    FILE *fp;

    fp = fopen("result.txt", "w+");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter student ID: ");
    scanf("%d", &id);
    printf("Enter obtained marks and total marks: ");
    scanf("%f %f", &obt, &tot);

    per = (obt / tot) * 100;

    fprintf(fp, "%d %.2f %.2f %.2f\n", id, obt, tot, per);

    rewind(fp);

    fscanf(fp, "%d %f %f %f", &r_id, &r_obt, &r_tot, &r_per);
    printf("\nRetrieved Result:\n");
    printf("ID: %d\nObtained: %.2f\nTotal: %.2f\nPercentage: %.2f%%\n", r_id, r_obt, r_tot, r_per);

    fclose(fp);

    return 0;
}
