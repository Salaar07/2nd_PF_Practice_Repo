/* Task 17: Input n (n <= 100) and then n integers. Sort the array (with any sorting method discussed in class) and
print the median: the middle element if n is odd, or the average of the two middle elements if n is even. Print
the median with one digit after the decimal point.
Sample Input:
N: 6
Numbers: 8 3 5 1 9 2  //1 2 3 5 8 9
Sample Output: Median: 4.0 
N: 5
  Numbers  1 2 3 4 5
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
float Median(int arr[], int n){
	float median;
	if(n % 2 == 0)
		median = (arr[n/2] + arr[(n/2)-1])/2.0;
	
	else
		median = arr[(n/2) -1];
		
	return median;
}
int main() {
    int n, arr[100];
    srand(time(0));
    printf("Enter size: ");
    scanf("%d", &n);
    // INPUT ARRAY
    printf("Enter elements: ");
    genArray(arr, n);
    printf("Initial array: ");
    printArray(arr, n);
    // =====================================
    int i , j, key;
    for(i = 0; i< n; i++){
		key = arr[i];
		j = i-1;
	    while(j >= 0 && arr[j] > key){
	    	arr[j+1] = arr[j];
			j--;
		}
		arr[j+1] = key;
	}
   // printf("Final array: ")
   	printArray(arr, n);
	printf("\n%.1f", Median(arr, n));
    
    return 0;
}
