#include <iostream>
#include <utility> // For swap()
using namespace std;

void swapMaxMin(int arr[], int n) {
    if (n <= 1) return; // Nothing to swap if array has 0 or 1 element

    int maxIndex = 0;
    int minIndex = 0;

    // Find the positions (indices) of max and min
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
    }

    // Swap the elements inside the array using their indices
    swap(arr[maxIndex], arr[minIndex]);
}

int main() {
    int arr[100], n;
    cout << "Enter the size of array: ";
    cin >> n;

    cout << "Enter the elements of array:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    swapMaxMin(arr, n);

    cout << "Array after swapping max and min:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
