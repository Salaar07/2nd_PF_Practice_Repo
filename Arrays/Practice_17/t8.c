/* Task 8: True transpose of the 48-element array. Copy the 8x6 view into a second array b[48] so
that it holds the 6x8 transpose, with b[c * 8 + r] = a[r * 6 + c]. Print both arrays as grids. Then
explain in two sentences why this differs from Example 3, which only re-read the same memory
with a different width. */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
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
		for(i = 0; i< H; i++){
		   	for(j = 0; j < W ; j++){
			printf("%2d ", arr[i*W + j]);
		}
		printf("\n");
		}
}
int main() {
    int arr[48];
    // =====================================
    int i , j;
    int H = 8, W =6;
    for(i = 0; i< 48; i++){
        arr[i] = i;
    }
    int b[48];
    int row, col;
    for(i = 0; i< 48; i++){
        row = i/W;
        col = i%W;
        b[col*H +row] = arr[row*W + col];
    }
    printGrid(arr, H, W);
    printf("\n");
    printGrid(b, W, H);
     return 0;
}
