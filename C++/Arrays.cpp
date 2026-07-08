#include<iostream>
#include<climits>
using namespace std;

/*
void printArray(int arr[], int size) {
    cout<< "printing the array " << endl;
    //print the array 
    for(int i=0; i<size; i++) {
        cout<< arr[i] << " ";
    }
    cout<< "printing DONE" <<endl;
}

int main() {
    
    //declare
    int number[15];

    //accessing an array
    cout<< "Value at 14 index " << number[14] <<endl;

    //cout<< "Value at 20 index " << number[20] <<endl;

    //initialising an array
    int second[3] = {5, 7, 11} ;   

    //accessing an element
    cout<< "Value at 2 index " << second[2] <<endl;

    int third[15] = {2, 7};

    int n = 15;
    //printArray(third, 15);
    // cout<< "printing the array " <<endl;
    // //print the array
    // for(int i=0; i<n; i++) {
    //     cout<< third[i] << " ";        
    // }

    //initialising all locations with 0
    int fourth[10] = {0};
    n = 10;
    //printArray(fourth, 10);
    // cout<< "printing the array" <<endl;
    // //print the array
    // for(int i=0; i<n; i++) {
    //     cout<< fourth[i] << " ";
    // }

    // //initialising all locations with 1  //not possible
    int fifth[10] = {1};
    n = 10; 
    //printArray(fifth, 10);

    int fifthSize = sizeof(fifth)/sizeof(int);
    cout<< "Size of fifth is " << fifthSize <<endl;
    // cout<< "printing the array" <<endl; 
    // //print the array
    // for(int i=0; i<n; i++) {
    //     cout<< fifth[i] << " ";
    

    // int fifth[10];
    // for(int i=0; i<10; i++) {
    //     fifth[i] = 1;
    //     cout<< fifth[i] << " ";
    // }  
    
    char ch[5] = {'a', 'b', 'c', 'r', 'p'};
    cout<< ch[3] <<endl;

     cout<< "printing the array " << endl;
    //print the array 
    for(int i=0; i<5; i++) {
        cout<< ch[i] << " ";
    }
    cout<< "printing DONE" <<endl;
    double firstDouble[5];
    float firstFloat[6];
    bool firstBool[9];

   
    cout<< endl << "Everything is fine" << endl <<endl;
    return 0;
} 
*/

//MaxMin

int getMin(int num[], int n) {  //Time complexity O(n)

    int mini = INT_MAX;

    for(int i=0; i<n; i++) {
        mini = min(mini, num[i]);
        //or
        // if(num[i] < min) {
        //     min = num[i];
        // }
    }
    //returning min value
    return mini;
}

int getMax(int num[], int n) {

    int maxi = INT_MIN;

    for(int i=0; i<n; i++) {

        maxi = max(maxi, num[i]);
        //or
        // if(num[i] > max) {
        //     max = num[i];
        // }
    }
    //returning max value
    return maxi;
}

int main() {

    int size;
    cin >> size;

    int num[100];

    //taking input in array
    for(int i=0; i<size; i++) {
        cin >> num[i];
    }

    cout<< "Maximum value is " << getMax(num, size) <<endl;
    cout<< "Minimum value is " << getMin(num, size) <<endl;
}

