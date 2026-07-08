#include<iostream>
using namespace std;

int main() {
    // int n;

    // cout << "Enter number of elements: ";
    // cin >> n;

    // int arr[n];

    // cout << "Enter elements:\n";
    // for(int i = 0; i < n; i++) {
    //     cin >> arr[i];
    // }

    int arr[] = {64, 25, 12, 22, 11};
    // int n = sizeof(arr) / sizeof(arr[0]);
    int n = 5;

    // Selection Sort
    for(int i = 0; i < n - 1; i++) {
        int minIndex = i;

        for(int j = i + 1; j < n; j++) {
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }  
        }

        // Swap   
        // int temp = arr[i];
        // arr[i] = arr[minIndex];
        // arr[minIndex] = temp;
        swap(arr[minIndex], arr[i]);
    }

    cout << "Sorted array:\n";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}



    