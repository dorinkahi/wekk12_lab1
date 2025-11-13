#include <iostream>
using namespace std;

int ctsrLength(const char* c) {
    int length = 0;
    while (*c != '\0') {
        length++;
        c++;
    }
    return length;
}

int main() {
    const char* c = "hello";
    cout << ctsrLength(c);
    return 0;
}
