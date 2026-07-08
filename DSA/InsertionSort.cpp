#include<iostream>
using namespace std;

int main() {

    int arr[] = {12, 11, 13, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);


    for(int i=1; i<n; i++) {

        int temp = arr[i];
        int j = i-1;
        for(j=i-1; j>=0; j--) {

            if(arr[j] > temp) {
                //shift
                arr[j+1] = arr[j];
            }
            else {
                //ruk jao
                break;
            }
        }
        arr[j+1] = temp;
    }
    cout << "Sorted array: ";
    for(int i=0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}

