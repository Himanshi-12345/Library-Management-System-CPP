#include<iostream>
using namespace std;

/*
int binarySearch(int arr[], int size, int key) {

    int start = 0;
    int end = size-1;

    int mid = start + (end-start)/2;

    while(start <= end) {

        if(arr[mid] == key) {
            return mid;
        }

        //go to right side
        if(key > arr[mid]) {
            start = mid + 1;
        }
        else { //key < arr[mid]
            end = mid -1;
        }

        mid = start + (end-start)/2;
    }
    return -1;
}

int main() {

    int even[6] = {2,4,6,8,12,16};
    int odd[5] = {3,8,11,14,16};

    int evenIndex = binarySearch(even, 6, 12);

    cout<< "Index of 12 is " << evenIndex <<endl;

    int oddIndex = binarySearch(odd, 5, 8);

    cout<< "Index of 8 is " << oddIndex <<endl;

    return 0;
}


//first and last position of an element in sorted array

int firstOccurrence(int arr[], int n, int key) {

    int s = 0, e = n-1;
    int mid = s + (e-s)/2;
    int ans = -1;

    while(s<=e) {
        if(arr[mid] == key) {
            ans = mid;
            e = mid - 1;
        }
        else if(key > arr[mid]) {
            s = mid +1;
        }
        else if(key < arr[mid]) {
            e = mid - 1;
        }
        mid = s + (e-s)/2;
    }
    return ans;
}

int lastOccurrence(int arr[], int n, int key) {

    int s = 0, e = n-1;
    int mid = s + (e-s)/2;
    int ans = -1;

    while(s<=e) {
        if(arr[mid] == key) {
            ans = mid;
            s = mid + 1;
        }
        else if(key > arr[mid]) { //Right side
            s = mid +1;
        }
        else if(key < arr[mid]) { //Left side
            e = mid - 1;
        }
        mid = s + (e-s)/2;
    }
    return ans;
}

int main() {
    int even[11] = {1,2,3,3,3,3,3,3,3,3,5};
 
    cout<< "First Occurrence of 3 is at index " << firstOccurrence(even, 11, 3) <<endl;
    cout<< "Last Occurrence of 3 is at index " << lastOccurrence(even, 11, 3) <<endl;

    return 0;
}


//find pivot in an array

int getPivot(int arr[], int n) {
    int s = 0;
    int e = n-1;
    int mid = s + (e-s)/2;

    while(s<e) {
        if(arr[mid] >= arr[0]) {
            s = mid+1;
        }
        else {
            e = mid;
        }
        mid = s + (e-s)/2;
    }
    return s;
}

int main() { 
    int arr[5] = {3, 8, 10, 17, 1};
    cout<< "Pivot is " << getPivot(arr, 5) <<endl;
}


//square root 

long long int sqrtInteger(int n) {
    int s = 0;
    int e = n;
    long long int mid = s + (e-s)/2;
    long long int ans = -1;
    while(s<=e) {
        long long int square = mid*mid;

        if(square == n)
        return mid;

        if(square < n) {
            ans = mid;
            s = mid+1;
        }
        else {
            e = mid -1;
        }
        mid = s + (e-s)/2;
    }
    return ans;
}

double morePrecision(int n, int precision, int tempsol) {
    double factor = 1;
    double ans = tempsol;

    for(int i=0; i<precision; i++) {
        factor = factor/10;

        for(double j=0; j*j<n; j = j+factor) {
            ans = j;
        }
    }
    return ans;
}
    
int main() {
    int n;
    cout<< "Enter the number " <<endl;
    cin>>n;

    int tempSol = sqrtInteger(n);
    cout<< "Answer is " << morePrecision(n, 3, tempSol) <<endl;
    return 0;
}
*/





 


