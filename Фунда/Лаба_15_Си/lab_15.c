#include <stdio.h>

int max(int nums[], int len) {
    int m = nums[0];
    for (int i = 1; i < len; i++) {
        if (m < nums[i]) {
            m = nums[i];
        }
    }
    return m;
}


int min(int nums[], int len) {
    int m = nums[0];
    for (int i = 1; i < len; i++) {
        if (m > nums[i]) {
            m = nums[i];
        }
    }
    return m;
}

void print_matrix(int n, int a[n][n]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}


int main() {
    if (freopen("C:\\Users\\timof\\OneDrive\\Desktop\\Coding\\C\\Lab_15\\input.txt", "r", stdin) == NULL) {
        printf("Не удалось открыть файл\n");
        return 1;
    }

    int n;
    scanf("%d", &n);
    if (n > 8 || n < 1) {
        return 1;
    }

    int a[n][n];
    int nums[n*n];
    int list_i = 0;

    if (n == 1) {
        scanf("%d", &a[0][0]);
        printf("%d", a[0][0]);
        return 0;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            nums[list_i] = a[i][j];
            list_i++;
        }
    }

    int max_num = max(nums, n*n);
    int min_num = min(nums, n*n);

    int min_colls = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[j][i] == min_num) {
                min_colls++;
                break;
            }
        }
    }
    print_matrix(n, a);
    printf("\n");
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] == max_num) {
                a[i][j] = min_colls;
            }
        }
    }
    
    print_matrix(n, a);
    return 0;
}