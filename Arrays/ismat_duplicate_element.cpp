#include <stdio.h>
#define MAX 20

int main() {
    int n, arr[MAX];
    int i, j, count;
    int duplicate = 0;

    scanf("%d", &n);

    // Read n + 1 elements into the array
    for (i = 0; i < n + 1; i++) {
        scanf("%d", &arr[i]);
    }

    // Check frequency of each number from 1 to n
    for (i = 1; i <= n; i++) {
        count = 0;
        for (j = 0; j < n + 1; j++) {
            if (arr[j] == i) {
                count++;
            }
        }
        if (count > 1) {
            duplicate = i;
            break;
        }
    }

    printf("%d", duplicate);
    return 0;
}
