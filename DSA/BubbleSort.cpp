#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Bubble Sort
    for(int i = 1; i < n; i++) {
        bool swapped = false;
        for(int j = 0; j < n - i; j++) {
            if(arr[j] > arr[j + 1]) {
                // Swap
                // int temp = arr[j];
                // arr[j] = arr[j + 1];
                // arr[j + 1] = temp;
                swap(arr[j], arr[j+1]); 
                swapped = true;
            }
        }
        if(swapped == false) 
            //already sorted
            break;
        
    }

    cout << "Sorted array:\n";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}