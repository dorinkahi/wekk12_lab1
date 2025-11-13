#include <iostream>
using namespace std;

void findMinMax(const int* arr, int size, int& minVal, int& maxVal) {
    minVal = *arr;
    maxVal = *arr;
    for (int i = 1; i < size; i++) {
        arr++;
        if (*arr < minVal)
            minVal = *arr;
        if (*arr > maxVal)
            maxVal = *arr;
    }
}

int main() {
    int n;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int minVal, maxVal;
    findMinMax(arr, n, minVal, maxVal);

    cout << "Min: " << minVal << ", Max: " << maxVal << endl;

    return 0;
}
