
#include <stdio.h>
#include <stdlib.h>

int main() {
    char type[3];
    int i, width, height, size, clr, temp;

    // Read Image
    FILE *fp = fopen("flowers.pgm", "r");

    if (fp == NULL) {
        printf("Error: Cannot open flowers.pgm");
        return 1;
    }

    fscanf(fp, "%2s", type);

    if (type[0] != 'P' || type[1] != '2') {
        printf("Error: Only P2 images are supported.");
        fclose(fp);
        return 1;
    }

    if (fscanf(fp, "%d %d %d", &width, &height, &clr) != 3) {
        printf("Error: Invalid image header.");
        fclose(fp);
        return 1;
    }

    if (width <= 0 || height <= 0 || clr <= 0 || clr > 255) {
        printf("Error: Invalid image dimensions or intensity.");
        fclose(fp);
        return 1;
    }

    size = width * height;
    unsigned char im[size];

    // Read Pixel Values
    for (i = 0; i < size; i++) {
        if (fscanf(fp, "%d", &temp) != 1 || temp < 0 || temp > clr) {
            printf("Error reading pixel %d", i);
            fclose(fp);
            return 1;
        }

        im[i] = temp;
    }

    fclose(fp);

    // Invert Image
    for (i = 0; i < size; i++) {
        im[i] = clr - im[i];
    }

    // Write Negative Image
    fp = fopen("flowers_negative.pgm", "w");

    if (fp == NULL) {
        printf("Error creating output file.");
        return 1;
    }

    fprintf(fp, "%s\n", type);
    fprintf(fp, "%d %d\n%d\n", width, height, clr);

    for (i = 0; i < size; i++) {
        fprintf(fp, "%d ", im[i]);

        if ((i + 1) % width == 0)
            fprintf(fp, "\n");
    }

    fclose(fp);

    printf("Negative image created successfully!");

    return 0;
}
