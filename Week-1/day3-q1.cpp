#include <iostream>
#include <vector>
using namespace std;

void moveZeroes(vector<int>& arr) {
    int nonZeroIndex = 0;

    // Move non-zero elements to the front
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] != 0) {
            arr[nonZeroIndex] = arr[i];
            nonZeroIndex++;
        }
    }

    // Fill remaining positions with 0
    for (int i = nonZeroIndex; i < arr.size(); i++) {
        arr[i] = 0;
    }
}

int main() {
    vector<int> arr = {0, 1, 0, 3, 12};

    moveZeroes(arr);

    cout << "Array after moving zeroes: ";
    for (int num : arr) {
        cout << num << " ";
    }

    return 0;
}