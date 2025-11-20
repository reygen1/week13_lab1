#include<iostream>
using namespace std;
int countValid(int *arr[], int size ) {
 int count = 0;
    int **ptr = arr;
    int **end =  arr + size;
   while (ptr != end) {
       if (*ptr != nullptr) {
           count ++;
       }
       ptr++;
   }
}

int main () {
    int a = 1; int b = 2; int c = 3;
    int *arr[5] = {&a, &b, nullptr, &c, nullptr};

    cout << countValid(arr, 5);

}
