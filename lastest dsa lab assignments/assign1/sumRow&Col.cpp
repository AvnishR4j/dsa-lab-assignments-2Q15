#include <iostream>
using namespace std;

int main() {
    // Define the array with a maximum size
    int arr[10][10];
    int rows, cols;

    // Get the dimensions from the user
    cout << "Enter the number of rows (max 10): ";
    cin >> rows;
    cout << "Enter the number of columns (max 10): ";
    cin >> cols;

    // Check if the input is within our max size
    if (rows > 10 || cols > 10 || rows <= 0 || cols <= 0) {
        cout << "Invalid dimensions. Please keep rows/cols between 1 and 10." << endl;
        return 1;
    }

    // Get all the elements for the array
    cout << "Enter the elements of the array:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }

    cout << "\n--- Calculating Row Sums ---" << endl;
    // Loop through each row to calculate its sum
    for (int i = 0; i < rows; i++) {
        int rowSum = 0;
        for (int j = 0; j < cols; j++) {
            rowSum = rowSum + arr[i][j];
        }
        cout << "Sum of Row " << (i + 1) << ": " << rowSum << endl;
    }

    cout << "\n--- Calculating Column Sums ---" << endl;
    // Loop through each column to calculate its sum
    for (int j = 0; j < cols; j++) {
        int colSum = 0;
        for (int i = 0; i < rows; i++) {
            colSum = colSum + arr[i][j];
        }
        cout << "Sum of Column " << (j + 1) << ": " << colSum << endl;
    }

    return 0;
}
