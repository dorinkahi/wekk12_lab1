#include <iostream>
using namespace std;
int sum(int *arr,int size) {
    int sum=0;
    for (int i=0;i<size;i++) {
        sum+=*arr;
        arr++;
    }
    return sum;
}
int main() {
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int t=sum(arr,n);
    cout<<t;
}
