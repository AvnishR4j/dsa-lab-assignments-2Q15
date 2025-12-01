// Implement the logic to
// a. Reverse the elements of an array
// b. Find the matrix multiplication
// c. Find the Transpose of a Matrix

#include <iostream>
using namespace std;

void reverseArray() {
    int n;
    cout << "\nEnter size of array: ";
    cin >> n;
    
    int arr[100];
    cout << "Enter " << n << " elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    int start = 0, end = n - 1;
    while(start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
    
    cout << "Reversed array: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void matrixMultiplication() {
    int r1, c1, r2, c2;
    
    cout << "\nEnter rows and columns for first matrix: ";
    cin >> r1 >> c1;
    
    cout << "Enter rows and columns for second matrix: ";
    cin >> r2 >> c2;
    
    if(c1 != r2) {
        cout << "Matrix multiplication not possible!" << endl;
        cout << "Number of columns in first matrix must equal number of rows in second matrix." << endl;
        return;
    }
    
    int mat1[10][10], mat2[10][10], result[10][10];
    
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c2; j++) {
            result[i][j] = 0;
        }
    }
    
    cout << "Enter elements of first matrix:" << endl;
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c1; j++) {
            cin >> mat1[i][j];
        }
    }
    
    cout << "Enter elements of second matrix:" << endl;
    for(int i = 0; i < r2; i++) {
        for(int j = 0; j < c2; j++) {
            cin >> mat2[i][j];
        }
    }
    
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c2; j++) {
            for(int k = 0; k < c1; k++) {
                result[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }
    
    cout << "\nFirst Matrix:" << endl;
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c1; j++) {
            cout << mat1[i][j] << " ";
        }
        cout << endl;
    }
    
    cout << "\nSecond Matrix:" << endl;
    for(int i = 0; i < r2; i++) {
        for(int j = 0; j < c2; j++) {
            cout << mat2[i][j] << " ";
        }
        cout << endl;
    }
    
    cout << "\nResultant Matrix:" << endl;
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c2; j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }
}

void transposeMatrix() {
    int r, c;
    cout << "\nEnter rows and columns: ";
    cin >> r >> c;
    
    int mat[10][10], transpose[10][10];
    
    cout << "Enter elements of matrix:" << endl;
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            cin >> mat[i][j];
        }
    }
    
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            transpose[j][i] = mat[i][j];
        }
    }
    
    cout << "\nOriginal Matrix:" << endl;
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
    
    cout << "\nTranspose Matrix:" << endl;
    for(int i = 0; i < c; i++) {
        for(int j = 0; j < r; j++) {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int choice;
    
    do {
        cout << "\n========================================" << endl;
        cout << "   ARRAY AND MATRIX OPERATIONS" << endl;
        cout << "========================================" << endl;
        cout << "1. Reverse the elements of an array" << endl;
        cout << "2. Find the matrix multiplication" << endl;
        cout << "3. Find the Transpose of a Matrix" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch(choice) {
            case 1:
                reverseArray();
                break;
            case 2:
                matrixMultiplication();
                break;
            case 3:
                transposeMatrix();
                break;
            case 4:
                cout << "Exiting program. Thank you!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while(choice != 4);
    
    return 0;
}