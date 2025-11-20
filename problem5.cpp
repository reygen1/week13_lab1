#include <iostream>
using namespace std;
int sum2D(int **m , int r , int c) {
    int sum = 0;
    int **rowptr = m;
    int ** rowend = m + r;

   while (rowptr != rowend) {
       int* colPtr = *rowptr;
       int* colEnd = colPtr + c;
      while (colPtr != colEnd) {
          sum += *colPtr;
          colPtr++;
      }
       rowptr ++;
   }
return sum;

}

int main () {
    const int r = 3, c = 2;
    int row0[c], row1[c], row2[c];
    int* m[r] = {row0, row1, row2} ;

    for (int i = 0; i < c; i++) {
        for (int j = 0; j < c; j++) {
            cin>> m[i][j];
        }
    }
    int total = sum2D(m,r,c) ;
    cout << total;

}