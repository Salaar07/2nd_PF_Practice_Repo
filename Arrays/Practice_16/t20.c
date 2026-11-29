/*  Task 20: Input n and then n integers in an array A, then m and m integers in an array B (n and m are at most
100). Remove from A every element whose value appears anywhere in B, by shifting elements to the left, and
print A on one line. If nothing is left, print Empty.
Sample Input:
N: 8
Numbers: 3 5 2 5 7 3 8 5
M: 2
Remove: 5 3
Sample Output: 2 7 8*/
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
    int n, m;
    srand(time(0));
    do{
	printf("Enter size: ");
    scanf("%d", &n);
	}while(n <= 0 || n>100);
    do{
	printf("Enter size: ");
    scanf("%d", &m);
	}while(m <= 0 || m>100);
    int arrA[n], arrB[m];
    // INPUT ARRAY
    printf("Enter elements: ");
    genArray(arrA, n);
    printf("Initial array: ");
    printArray(arrA, n);
    genArray(arrB, m);
    printf("Initial array: ");
    printArray(arrB, m);
    // MAIN LOGIC=====================================
    int i , j;
    char found;
    for(i = 0; i< n; i++){
		found = 0;
    	for(j = 0; j< m; j++){
			if(arrA[i] == arrB[j]){
				found = 1;
				break;
			}
		}
	if (found){
			for( j = i; j < n -1; j++){
				arrA[j] = arrA[j+1];
			}
		n--;
		i--;
		}
	}
   // printf("Final array: ");
     printArray(arrA, n);
    return 0;
}
