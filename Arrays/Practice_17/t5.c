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
	//Image Statistics 
	int min = im[0], max = im[0];
    for (i = 0; i < size; i++){
        if(im[i] < min)     min = im[i];
        if(im[i] > max)		max = im[i];
    }
    printf("Min: %d\n", min);
	printf("Max: %d\n", max);
    return 0;
}