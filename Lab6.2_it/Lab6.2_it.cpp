#include <iostream>
#include <cstdlib>
#include <ctime> 
using namespace std;

void printArray(int* a, int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

void swapMinMax(int* a, int n) {
    int minIndex = 0, maxIndex = 0;


    for (int i = 1; i < n; i++) {
        if (a[i] < a[minIndex]) {
            minIndex = i;
        }
        if (a[i] > a[maxIndex]) {
            maxIndex = i;
        }
    }

    int temp = a[minIndex];
    a[minIndex] = a[maxIndex];
    a[maxIndex] = temp;
}

int main() {
    setlocale(LC_ALL, "Ukrainian");
    int n;
    cout << "Введiть кiлькiсть елементiв масиву: ";
    cin >> n;
    cout << endl;

    srand(time(0));
    int* a = new int[n];

    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100;
    }

    cout << "Масив до змiни: ";
    printArray(a, n);
    cout << endl;

    swapMinMax(a, n);

    cout << "Масив пiсля змiни: ";
    printArray(a, n);
    cout << endl;

    delete[] a;

    return 0;
}
