/* Task 19: Input n (n <= 100) and then n integers. Calculate the average of the elements, then remove every
element that is smaller than the average by shifting the later elements to the left. Elements equal to the
average stay. Print the remaining array in its original order.
Sample Input:
N: 6
Numbers: 6 2 9 4 8 1
Sample Output: 6 9 8
 */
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
float findAvg(int arr[],int n){
	int i;
	float sum = 0,average;
	for(i = 0; i  <n; i++)
		sum += arr[i];
	average = sum/n;
	return average;
}
int main() {
    int n;
    srand(time(0));
    printf("Enter size: ");
    scanf("%d", &n);
    int arr[n];
    // INPUT ARRAY
    printf("Enter elements: ");
    genArray(arr, n);
    printf("Initial array: ");
    printArray(arr, n);
    // =====================================
    int i , j, count =0;
    float avg = findAvg(arr,n);
    printf("Average: %.2f\n", avg);
    for(i = 0; i< n; i++){
    	if(arr[i] < avg){
    		for(j = i; j< n; j++){
				arr[j] = arr[j+1];
    			}
    	n--;
    	i--;
    		}
	}
	//===================================== */
    printArray(arr, n);
    return 0;
}
