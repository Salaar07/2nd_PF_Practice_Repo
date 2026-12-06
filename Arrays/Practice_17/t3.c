#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));
    char type[3];
    int i, j, k, width, height, size, clr, temp;

    // Read Image
    FILE *fp = fopen("flowers.pgm", "r");
    fscanf(fp, "%s", type);
    fscanf(fp, "%d %d %d", &width, &height, &clr);
    size = width * height;
    unsigned char im[width * height];

    for (i = 0; i < size; i++) {
        fscanf(fp, "%d", &temp);
        im[i] = temp;
    }
    fclose(fp);

    //  Image
    for (i = 0; i < size; i++)
        im[i] = 255 - im[i];

    // Write Image
    fp = fopen("flowers_negative.pgm", "w");
    fprintf(fp, "%s\n", type);
    fprintf(fp, "%d %d\n%d\n", width, height, clr);

    for (i = 0; i < size; i++) {
        temp = im[i];
        fprintf(fp, "%d ", temp);
    }
    fclose(fp);

    return 0;
}