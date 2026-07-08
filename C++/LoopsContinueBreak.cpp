#include<iostream>
using namespace std;

int main() {
/*

//WHILE LOOP

int n;    
cin>>n;

int i = 1;

while(i<=n) {
cout<<i<<" ";
i = i+1;
}

int n;
cin>>n;

int i = 1;
int sum = 0;

while(i<=n)  {
sum = sum + i;
i = i + 1;
}
cout<< "value of sum is " << sum <<endl;


//FOR LOOP

int n;
cout<< "enter the value of n " <<endl;
cin>>n;

cout<< "printing count from 1 to n " <<endl;

for(int i = 1 ; i<=n ; i++) {
    cout<< i <<endl;
}


int n;
cout<< "enter the value of n " <<endl;
cin>>n;

cout<< "printing count from 1 to n " <<endl;

int i = 1;
for( ; ; ) {
    if (i<=n ) {
    cout<< i <<endl;
    }
    else {
        break;
    }
    i++;

}


int n;
cout<< "enter the value of n " <<endl;
cin>>n;
for(int a=0 , b=1 , c=2 ; a>=0 && b>=1 && c>=2 ; a-- , b-- , c--) {
    cout<< a << " " << b << " " << c <<endl;
}


int n;
cout<< "enter the value of n " <<endl;
cin>>n;
int sum = 0;
for(int i=1 ; i<=n ; i++) {
    //sum = sum + i
    sum += i;
}
cout<< sum <<endl;


int n = 10;

int a = 0;
int b = 1;
cout<< a << " " << b << " ";
for(int i=1 ; i<=n ; i++) {
    int nextNumber = a+b;
    cout<< nextNumber << " ";

    a = b;
    b = nextNumber;
}

 
int n;
cout<< "enter the value of n " <<endl;
cin>>n;

bool isPrime = 1;

for(int i=2 ; i<n ; i++) {
    //remainder = 0, Not a prime number
    if(n%i == 0) {
        //cout<< "Not a prime number" <<endl;
        isPrime = 0;
        break;
    }  
}
if(isPrime == 0) {
    cout<< "Not a prime number" <<endl;
}
else {
    cout<< "Is a prime number" <<endl;
}


for(int i=0 ; i<5 ; i++) {
    cout<< "Hi" <<endl;
    cout<< "Hey" <<endl;
    continue;

    cout<< "Reply toh karde" <<endl;
}


//Q-1

for(int i=0 ; i<=5 ; i++) {
    cout<< i << " ";
    i++;
}


//Q-2

for(int i = 0 ; i<=5 ; i--) {
    cout<< i << " ";
    i++;
}


//Q-3

for(int i=0 ; i<=15 ; i+=2) {
    cout<< i << " ";

    if(i&1) {
        continue;
    }
    i++;
}


//Q-4

for(int i=0 ; i<5 ; i++) {
    for(int j=i ; j<=5 ; j++) {
        cout<< i << " " << j <<endl;
    }
}
*/

//Q-5

for(int i=0 ; i<5 ; i++) {
    for(int j=i ; j<=5 ; j++) {
        if(i+j == 10) {
            break;
        }
        cout<< i << " " << j <<endl;
    }
}

}






