#include <iostream.h>
#include <conio.h>

void selectionSort(float a[], int n) {
    int i, j, min;
    float temp;
    for(i = 0; i < n - 1; i++) {
        min = i;
        for(j = i + 1; j < n; j++)
            if(a[j] < a[min])
                min = j;
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

void main() {
    float per[100];
    int n, i;

    clrscr();

    cout << "Enter number of students: ";
    cin >> n;

    cout << "Enter percentages:\n";
    for(i = 0; i < n; i++)
        cin >> per[i];

    selectionSort(per, n);

    cout << "\nTop Five Scores:\n";
    for(i = n - 1; i >= 0 && i >= n - 5; i--)
        cout << per[i] << " ";

    getch();
}
