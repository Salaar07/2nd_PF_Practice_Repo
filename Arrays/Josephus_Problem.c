/*  Josephus Problem*/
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
int main() {
    #define SEN 1
	int n, i;
    srand(time(0));
    printf("Enter size: ");
    scanf("%d", &n);
    int arr[n];
    // INPUT ARRAY
    for(i = 0; i< n; i++)
    	arr[i] = 1;
    printf("Initial array: ");
    printArray(arr, n);
    // =====================================
    int count = 0, rCnt = n-1;
    i =0;
    while(rCnt >0){
    	if(arr[i] != 0){
    		count++;
		}
		if(count == 3){
			arr[i] = 0;
			rCnt--;
			count = 0;
		}
		i = (i+1)%n;
	printf("Step %d: ", count);
	printArray(arr, n);
	}

		
   // printf("Final array: ");
    printArray(arr, n);
    return 0;
}
