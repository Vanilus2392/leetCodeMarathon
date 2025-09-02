#include <iostream>

using namespace std;

int minimum3_int(int a, int b, int c) {
    return (a < b) ? ( a < c ? a : c) : ( b < c ? b : c);
}

int main() {
    int a = 3, b = 1, c = 2;
    int result = minimum3_int(a, b, c);
    cout << "The minimum is: " << result << endl;
    return 0;
}