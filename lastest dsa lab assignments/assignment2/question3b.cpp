#include <iostream>
using namespace std;

int findMissingNumber(int arr[], int n) {
    int start = 0, end = n - 2; // bcoz array size = n - 1 and 1 element is missing 

    while (start <= end) {
        int mid = (start + end) / 2;

        if (arr[mid] == mid + 1)
            start = mid + 1;   
        else
            end = mid - 1; 
    }

    return start + 1; // missing number
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    int arr[n - 1];
    cout << "Enter sorted elements: ";
    for (int i = 0; i < n - 1; i++)
        cin >> arr[i];

    cout << "Missing number is: " << findMissingNumber(arr, n) << endl;

    return 0;
}
