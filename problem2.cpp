#include <iostream>
using namespace std;
void swapRef(int &a, int &b) {
    int term = a;
    a = b;
    b = term;

}

void swapPtr(int *a, int *b) {
    int term = *a;
    *a = *b;
    *b = term;
}
int main () {
    int a = 3;
    int b = 7;
    swapRef(a, b);
    swapPtr(&a ,&b);
    cout << a << " " << b << endl;
}