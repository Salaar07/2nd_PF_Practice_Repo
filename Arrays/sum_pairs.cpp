/* Total Pairs in Array whose sum equals to x */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// Input array elements
void scanArray(int arr[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}
// Generate random array (0 to 99)
void genArray(int arr[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        arr[i] = rand() % 11;
    }
}
// Print array elements
void printArray(int arr[], int n) {
    int i;
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main() {
    int n, arr[100];
    srand(time(0));
    printf("Enter size: ");
    scanf("%d", &n);
    // INPUT ARRAY
    printf("Enter elements: ");
    scanArray(arr, n);
    printf("Initial array: ");
    printArray(arr, n);
    // =====================================
    int i , j, x, count = 0;
    printf("Enter X: ");
    scanf("%d", &x);
    for(i = 0; i < n; i++){
    	for(j = i+1; j< n; j++){
			if(arr[i]+ arr[j] == x){
				count++;
				printf("(%d, %d )", arr[i], arr[j]);
		}
		}
	}
	printf("Pairs: %d ", count);
    // =====================================
    // PRINT FINAL ARRAY
   // printf("Final array: ");
    //printArray(arr, n);

    return 0;
}
