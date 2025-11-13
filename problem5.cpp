#include <iostream>
using namespace std;
void reverseArray(int *arr,int size) {
    arr+=size-1;
    for (int i=0;i<size;i++) {
        cout<<*arr<<" ";
        arr--;
    }

}
int main() {
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++) {
        cin>>arr[i];
    }
    reverseArray(arr,n);
    return 0;
}
