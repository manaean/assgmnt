#include <iostream>
using namespace std;

void put(double *p_array, int inx, double value, int &n, int size) {
    if (inx > n || inx >= size) {
        cout << "Out of bound!" << endl;
        return;
    }
    for (int i = n; i > inx; i--) {
        p_array[i] = p_array[i - 1];
    }
    p_array[inx] = value;
    n++;
}

void remove(double *p_array, int inx, int &n) {
    if (inx >= n || inx < 0) {
        cout << "Out of bound!" << endl;
        return;
    }
    for (int i = inx; i < n - 1; i++) {
        p_array[i] = p_array[i + 1];
    }
    n--;
}

int main() {
    double array[100] = {7, 8, 9, 6};
    int n = 4;
    double *p_array = array;

    put(p_array, 2, 20, n, 100);
    put(p_array, 1, 99, n, 100);
    remove(p_array, 3, n);

    for (int i = 0; i < n; i++) {
        cout << "Value: " << *(p_array + i) << endl;
    }

    return 0;
}
