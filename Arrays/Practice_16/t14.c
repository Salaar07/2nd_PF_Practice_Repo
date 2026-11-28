/*  Task 14: Input n (n <= 100) and then n integers. Sort the array in ascending order using bubble sort: repeat
passes in which neighbouring elements are compared and swapped if they are out of order, until a pass makes
no swap. After every pass that makes at least one swap, print the array on its own line.
Sample Input:
N: 6
Numbers: 5 1 4 8 2
Sample Output:
1 4 5 2 8
1 4 2 5 8
1 2 4 5 8
*/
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
    int i , j;
    for(i = 1; i < n; i++){
		  	for(j = 0; j< n-1; j++){
				if(arr[j] > arr[j+1]){
					arr[j] ^= arr[j+1];
					arr[j+1] ^= arr[j];
					arr[j] ^= arr[j+1];
				}
		}
		printArray(arr, n);
	}
    // =====================================
    // PRINT FINAL ARRAY
   // printf("Final array: ");
    //printArray(arr, n);

    return 0;
}
