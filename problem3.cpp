#include <iostream>
using namespace std;
int main() {
    int *ptrA;
    int arr[5]={5,4,3,2,1};
    ptrA=arr;
    for (int i=0;i<5;i++) {
        cout<<ptrA<<" "<<*ptrA<<endl;
        ptrA++;
    }
    return 0;
}