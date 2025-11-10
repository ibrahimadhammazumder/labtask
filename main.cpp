/*

Name: Ibrahim Adham Mazumder

ID: 23-51162-1

*/

#include <iostream>
using namespace std;

// Counting Sort Function
void countingSort(int arr[], int n) {
    // Find the maximum value in the array
    int maxVal = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxVal)
            maxVal = arr[i];
    }

    // Create a count array and initialize all elements to 0
    int count[maxVal + 1] = {0};

    // Count the occurrences of each element in the input array
    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }

    // Rebuild the sorted array from the count array
    int index = 0;
    for (int i = 0; i <= maxVal; i++) {
        while (count[i]--) { // Place the element 'i' as many times as its count
            arr[index++] = i;
        }
    }
}

int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements of the array:\n";
    for (int i = 0; i < n; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << "\nOriginal Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Sort the array using Counting Sort
    countingSort(arr, n);

    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
