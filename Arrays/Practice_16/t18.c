/* Task 18: Input n (n <= 100) and then n integers (each from 0 to 9). Use a second array count[10] in which
count[d] stores how many times d appears. Then print a histogram: for every digit d that appears, in increasing
order, print d, a colon, a space and one star for each occurrence.
Sample Input:
N: 8
Numbers: 3 1 4 1 5 3 1 4
Sample Output:
1: ***
3: **
4: **
5: *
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
        arr[i] = rand() % 10;
    }
}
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
    genArray(arr, n);
    printf("Initial array: ");
    printArray(arr, n);
    // =====================================
    int i , j, d =0;
    int count[10] = {0};
    for(i = 0; i <= 9; i++){
		for(j = 0; j < n; j++){
			if(i == arr[j]){
				count[i]++;
			}
	}if(count[i] > 0){
		printf("%d: ", i);
		for (j = 0; j < count[i]; j++)
			printf("*");
		printf("\n");	
}
	}
   // printf("Final array: ");
    //printArray(arr, n);
    return 0;
}
