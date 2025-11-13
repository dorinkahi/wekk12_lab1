#include <iostream>
using namespace std;

int findMinMax(const int* arr, int size) {
    int maxVal = *arr;
    for (int i = 1; i < size; i++) {
        arr++;
        if (*arr > maxVal)
            maxVal = *arr;
    }
    return maxVal;
}
int main () {
    int n;
    cin >> n;
    int arr[n];
    for (int i=0;i<n;i++) {
        cin >> arr[i];
    }
    cout << findMinMax(arr, n);
    return 0;
}
