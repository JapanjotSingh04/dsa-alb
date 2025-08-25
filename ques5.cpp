#include <iostream>
using namespace std;

const int rows = 3;
const int cols = 4;

// Function to print sum of each row
void sumRows(int arr[rows][cols]) {
    cout << "Sum of each row:" << endl;
    for (int i = 0; i < rows; i++) {
        int rowSum = 0;
        for (int j = 0; j < cols; j++) {
            rowSum += arr[i][j];
        }
        cout << "Row " << i + 1 << ": " << rowSum << endl;
    }
}

// Function to print sum of each column
void sumCols(int arr[rows][cols]) {
    cout << "\nSum of each column:" << endl;
    for (int j = 0; j < cols; j++) {
        int colSum = 0;
        for (int i = 0; i < rows; i++) {
            colSum += arr[i][j];
        }
        cout << "Column " << j + 1 << ": " << colSum << endl;
    }
}

int main() {
    // Hardcoded 2D array
    int arr[rows][cols] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    sumRows(arr);
    sumCols(arr);

    return 0;
}
