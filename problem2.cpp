#include <iostream>
using namespace std;
void swapNUms(int *a,int *b) {
    int c=*a;
    *a=*b;
    *b=c;
}
int main() {
    int a,b;
    cout<<"Enter number : ";
    cin>>a;
    cout<<"Enter number : ";
    cin>>b;
    swapNUms(a,b);
    cout<<a<<" "<<b<<endl;
}