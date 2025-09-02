#include <iostream>

using namespace std;

int main(){
    int i = 0x12345678;
    int *p = &i;

    cout << "p = " << p << endl;
    cout << "i = " << i << endl;


    return 0;
}
