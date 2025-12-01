#include <iostream>
using namespace std;

void print(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}

void selectionSort(int a[], int n) {  //select smallest and place
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[min]) min = j;
        swap(a[i], a[min]);
    }
}

void insertionSort(int a[], int n) {  //
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
            }
        }
    }
}


int main() {
    int sample[] = {64, 25, 12, 22, 11};
    int n = 5, a[5], ch;

    while (true) {
        cout << "\n1.Selection  2.Insertion  3.Bubble  0.Exit\nChoice: ";
        cin >> ch;

        for (int i = 0; i < n; i++) a[i] = sample[i];
        if (ch == 0) break;

        cout << "Original: "; print(a, n);

        if (ch == 1) selectionSort(a, n);
        else if (ch == 2) insertionSort(a, n);
        else if (ch == 3) bubbleSort(a, n);
        else { cout << "Invalid choice!\n"; continue; }

        cout << "Sorted:   "; print(a, n);
    }
    return 0;
}
