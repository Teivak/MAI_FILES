#include <stdio.h>

// 4
// 4
// 5
// 6
// 7
// 3
// 14
// 15
// 8
// 2
// 13
// 16
// 9
// 1
// 12
// 11
// 10

int main() {
    int n;

    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int a[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    int top = 0;
    int left = 0;
    int bottom = n - 1;
    int right = n - 1;

    while (top <= bottom && left <= right) {
        for (int i = left; i <= right; i++) {
            printf("%d ", a[top][i]);
        }
        top++;

        for (int i = top; i <= bottom; i++) {
            printf("%d ", a[i][right]);
        }
        right--;
        
        for (int i = right; i >= left; i--) {
            printf("%d ", a[bottom][i]);
        }
        bottom--;

        for (int i = bottom; i >= top; i--) {
            printf("%d ", a[i][left]);
        }
        left++;
    }
    return 0;
}
