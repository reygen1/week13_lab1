#include <iostream>
using namespace std;

int *findMax(int *arr, int size) {
    int *p = arr + 1;
    int *end = arr + size;

    int *maxp = arr;
    while (p != end) {
        if (*maxp < *p) {
            maxp = p;
        }
        p++;
    }

    return maxp;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int *mp = findMax(arr, n);
    cout << "Max is: " << *mp << " address: " << mp << endl;

    return 0;
}

// echo "# week13_lab1" >> README.md
// git init
// git add README.md
// git commit -m "first commit"
// git branch -M main
// git remote add origin https://github.com/reygen1/week13_lab1.git
// git push -u origin main