/* Task 16: Input n (n < 100) and then n integers that are already sorted in ascending order, then a value v. Insert v
into the array at the correct place so that the array stays sorted. Shift the larger elements one place to the
right, do not sort again. Print the array.
Sample Input:
N: 5
Numbers: 2 4 6 8 10
V: 7
Sample Output: 2 4 6 7 8 10 */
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
void insertionSort(int arr[], int n) {
for (int i = 1; i < n; i++) {
int j = i;
while (j > 0 && arr[j - 1] > arr[j]) {
	arr[j] = arr[j]^ arr[j - 1];
	arr[j - 1] = arr[j - 1] ^ arr[j];
	arr[j] = arr[j]^ arr[j - 1];
	j--;
}
}
}
int main() {
    int n;
    srand(time(0));
    printf("Enter size: ");
    scanf("%d", &n);
    int arr[n+1];
    // INPUT ARRAY
    printf("Enter elements: ");
    scanArray(arr,n);
    printf("Initial array: ");
    printArray(arr, n);
    // =====================================
 int i , j, x;
    printf("V: ");
    scanf("%d", &x);
    for(i = 0; i < n; i++){
    	if(arr[i] > x){
			for(j = n; j>=i; j--){
				arr[j+1] = arr[j];
		}
		arr[i] = x;
		break;
		}
	}
	// =====================================
   // printf("Final array: ");
    printArray(arr, n+1);
    return 0;
}
