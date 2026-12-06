/* Task 1: Fill the 48-element array with 0–47 and print the sum of each row and each column in
the 8 x 6 view.
Row 0 sums to 0 + 1 + 2 + 3 + 4 + 5 = 15, and column 0 sums to 0 + 6 + 12 + 18
+ 24 + 30 + 36 + 42 = 168. */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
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
    //Row Sum
	for(i = 0; i< H; i++){
		sum = 0 ;    
    	for(j = 0; j < W ; j++){
    		printf("%3d ", arr[i*W + j]);
			sum += arr[i*W + j];
		}
			printf("|Sum = %d\n", sum);
	}
	
	//Column Sum
	for(i = 0; i< W; i++){
		sum = 0 ;    
    	for(j = 0; j < H ; j++){
			sum += arr[j*W + i];
		}
			printf("%d ", sum);
	}
	   // printf("Final array: ");
    //printArray(arr, n);
    return 0;
}
