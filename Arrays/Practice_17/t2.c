/* Task 2: Checkerboard print. In the 8 x 6 view, print an element only when (r + c) is even and
print a dot otherwise. Use a single loop over i with r = i / W and c = i % W, as in "t2.c". */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void scanArray(int arr[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}
void genArray(int arr[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        arr[i] = rand() % 11;
    }
}
void printArray(int arr[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void printGrid(int arr[], int H, int W){
	int i, j;
		for(i = 0; i< W; i++){
		   	for(j = 0; j < H ; j++){
			printf("%2d ", arr[i*W + j]);
		}
		printf("\n");
		}
}
int main() {
    int n, i , j;
    srand(time(0));
    int arr[48];
    for(i = 0; i< 48; i++){
    	arr[i] = i;
	}
    // =====================================
    int H, W, sum = 0;
    H = 8, W = 6;
    int r , c;
    for(i = 0; i < 48; i++){
	   	r = i/W;
	   	c = i%W;
	   	if((r+c)%2 == 0) 	printf("%2d ", arr[r*W + c]);
	   	else 				printf(".");
	   	if(c  == W - 1)
			printf("\n");
		}

	   // printf("Final array: ");
    //printArray(arr, n);
    return 0;
}
