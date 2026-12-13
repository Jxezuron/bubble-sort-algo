#include <iostream>

using namespace std;

void bubbleSort(int array[], int size) {
    int unsortedLimit = size - 1;

    while (unsortedLimit > 0) {
        int lastSwapIndex = 0;

        for (int j = 0; j < unsortedLimit; j++) {
            if (array[j] > array[j + 1]) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
                lastSwapIndex = j;
            }
        }

        unsortedLimit = lastSwapIndex;
    }
}

void printArray(const int array[], int size) {
    for (int i = 0; i < size; i++) {
        cout << array[i] << " ";
    }
    cout << '\n';
}

int main() {
    int array[] = {8, 4, 3, 7, 2, 1, 5, 9, 6, 0};
    int n = sizeof(array) / sizeof(array[0]);

    cout << "Array before Sorting: ";
    printArray(array, n);

    bubbleSort(array, n);

    cout << "Array after Sorting: ";
    printArray(array, n);

    return 0;
}
