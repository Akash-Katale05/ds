#include <stdio.h>

#define MAX 100

void binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1, mid;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == key) {
            printf("Student with roll number %d attended the training.\n", key);
            return;
        } else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    printf("Student with roll number %d did NOT attend the training.\n", key);
}

void sortArray(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
}

void main() {
    int arr[MAX], n, i, key;

    clrscr();  // For Turbo C

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter roll numbers:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    sortArray(arr, n);

    printf("Enter roll number to search: ");
    scanf("%d", &key);

    binarySearch(arr, n, key);

    getch();  // For Turbo C
}
