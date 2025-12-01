#include <iostream>
#include <algorithm> 
using namespace std;

void printArray(int a[], int n) {
    for (int i = 0; i < n; ++i) 
    cout << a[i] << " ";
    cout << '\n';
}

void selectionSortMinMax(int a[], int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int minIdx = left, maxIdx = left;
        for (int i = left; i <= right; ++i) {
            if (a[i] < a[minIdx]) minIdx = i;
            if (a[i] > a[maxIdx]) maxIdx = i;
        }
        swap(a[left], a[minIdx]);
        if (maxIdx == left) maxIdx = minIdx;
        swap(a[right], a[maxIdx]);
        ++left;
        --right;
    }
}

int main() {
    int a[] = {64, 25, 12, 22, 11, 90, 3};
    int n = sizeof(a) / sizeof(a[0]);

    cout << "Original: ";
    printArray(a, n);

    selectionSortMinMax(a, n);

    cout << "Sorted:   ";
    printArray(a, n);
    return 0;
}
