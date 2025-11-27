#include <iostream>
#include <iomanip>
#include <cmath>
#include <windows.h> 
using namespace std;

// --- Формування масиву ---
void inputArray(int* arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }
}

// --- Форматований вивід ---
void printArray(const int* arr, int n) {
    for (int i = 0; i < n; i++)
        cout << setw(5) << arr[i];
    cout << endl;
}

// --- Мінімальний за модулем ---
int minAbsElement(const int* arr, int n) {
    int minVal = abs(arr[0]);
    for (int i = 1; i < n; i++)
        if (abs(arr[i]) < minVal)
            minVal = abs(arr[i]);
    return minVal;
}

// --- Сума модулів елементів після першого нуля ---
int sumAfterFirstZero(const int* arr, int n) {
    bool zeroFound = false;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            zeroFound = true;
            continue;
        }
        if (zeroFound)
            sum += abs(arr[i]);
    }
    return sum;
}

// --- Перетворення масиву ---
void transformArray(int* arr, int n) {
    int* temp = new int[n];
    int evenIdx = 0, oddIdx;

    oddIdx = n / 2;

    for (int i = 0; i < n; i++) {
        if (i % 2 == 0)
            temp[evenIdx++] = arr[i];
        else
            temp[oddIdx++] = arr[i];
    }

    for (int i = 0; i < n; i++)
        arr[i] = temp[i];

    delete[] temp;
}

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "n = ";
    cin >> n;

    int* arr = new int[n];

    inputArray(arr, n);

    cout << "\nПочатковий масив:\n";
    printArray(arr, n);

    cout << "Мінімальний за модулем елемент = " << minAbsElement(arr, n) << endl;
    cout << "Сума після першого нуля = " << sumAfterFirstZero(arr, n) << endl;

    transformArray(arr, n);

    cout << "\nМодифікований масив:\n";
    printArray(arr, n);

    delete[] arr;
    return 0;
}

