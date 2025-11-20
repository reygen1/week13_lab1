#include <iostream>
using namespace std;
void fixNeg(int * arr, int size  ) {
int *ptr = arr;
    int *end = arr + size;
    while (ptr != end) {
        if (*ptr < 0) {
            *ptr = 0;
        }
        ptr++;

    }
}

int main () {

    int arr[5] ={1,-2,3,-4,5};
    fixNeg(arr, 5);

    int *ptr = arr;
    int *end = arr + 5;
    while (ptr != end) {
        cout << *ptr << " "<< endl;
        ptr++;
    }

}