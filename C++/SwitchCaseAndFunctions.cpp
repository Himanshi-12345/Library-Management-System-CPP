#include<iostream>
using namespace std;

/*
int main() {

    int num = 2;
    cout<<endl;
    switch(num) {

        case 1: cout<< "First" <<endl;
                break;

        case 2: cout<< "Second" <<endl;
                break;
         
        default: cout<< "It is default case" <<endl;                 
    }
    cout<<endl;
}


int main() {

    char ch = '1';
    cout<<endl;
    switch(ch) {

        case 1: cout<< "First" <<endl;
                cout<< "First again" <<endl;
                break;

        case '1': cout<< "Character one" <<endl;
                break;
         
        default: cout<< "It is default case" <<endl;                 
    }
    cout<<endl;
    return 0;
}


int main() {

    char ch = '1';
    int num = 1;
    cout<<endl;
    switch(ch) {

        case 1: cout<< "First" <<endl;
                cout<< "First again" <<endl;
                break;

        case '1': switch(num) {
                    case 1: cout<< "Value of num is " << num <<endl;
                  }
                break;
         
        default: cout<< "It is default case" <<endl;                 
    }
    cout<<endl;
    return 0;
}


//CALCULATOR

int main() {
    int a, b;

    cout<< "Enter the value of a " <<endl;
    cin >> a;

    cout<< "Enter the value of b " <<endl;
    cin >> b;

    char op;
    cout<< "Enter the operation you want to perform" <<endl;
    cin >> op;

    switch(op) {

        case '+': cout<< (a+b) <<endl;  //{cout<< (a+b) <<endl; 
                  break;

        case '-': cout<< (a-b) <<endl;
                  break;

        case '*': cout<< (a*b) <<endl;
                  break;

        case '/': cout<< (a/b) <<endl;
                  break;

        case '%': cout<< (a%b) <<endl;
                  break;

        default: cout<< "Please enter a valid operation " <<endl;          
    }
}


int main() {

    char ch = '1';
    int num = 1;
    cout<<endl;
    switch(2*num) {

        case 2: cout<< "First" <<endl;
                cout<< "First again" <<endl;
                break;

        case '1': switch(num) {
                    case 1: cout<< "Value of num is " << num <<endl;
                  }
                break;
         
        default: cout<< "It is default case" <<endl;                 
    }
    cout<<endl;
    return 0;
}

// FUNTIONS

int main() {
     
    //pow(a,b)

    int a, b;

    cin>> a >> b;

    int ans = 1;

    for(int i = 1; i<=b; i++) {
        ans = ans * a;
    }
    cout<< "answer is " << ans <<endl;


    int c, d;

    cin>> c >> d;

    ans = 1;
 
    for(int i = 1; i<=d; i++) {
        ans = ans * c;
    }
    cout<< "answer is " << ans <<endl;
    return 0;
}


int power() {

    int a, b;
    cin>> a >> b;

    int ans = 1;

    for(int i = 1; i<=b; i++) {
        ans = ans * a;
    } 
    return ans;
}

int main() {

    // int a, b;
    // cin>> a >> b;
    // int answer = power(a,b);
    // cout<< "answer is " << answer << endl;

    // int c, d;
    // cin>> c >> d;
    // answer = power(c,d);
    // cout<< "answer is " << answer <<endl;
    
    
    int ans = power();
    cout<< "answer is " << ans <<endl;

    ans = power();
    cout<< "answer is " << ans <<endl;

    ans = power();
    cout<< "answer is " << ans <<endl;
    return 0;
}


// 1 -> Even
// 0 -> Odd
bool isEven(int a) {
    //Odd
    if(a&1) {
        return 0;
    }
    else {
        //Even
        return 1;
    }
}

int main() {
    int num;
    cin >> num;

    if(isEven(num)) {
        cout<< "Number is Even" <<endl;
    }
    else {
        cout<< "Number is Odd" <<endl;
    }
    return 0;
}


int factorial(int n) {
    int fact = 1;
    for(int i = 1; i<=n; i++) {
        fact = fact * i;
    }
    return fact;
}

int nCr(int n, int r) {
    int num = factorial(n); // num = numerator
    int denom = factorial(r) * factorial(n-r); // denom = denominator
    return num/denom;                     
}

int main() {
    int n, r;
    cin>> n >> r;
    cout<< "Answer is " << nCr(n, r) <<endl;
    return 0;
}


//function signature
void printCounting(int n) {

    //cout<< n <<endl;  //it will show error because n is valid only in main

    //function body
    for(int i=1; i<=n; i++) {
        cout<< i << " ";
    }
    cout<<endl;
}

int main() {
    int n;
    cin >> n;
    //function call
    printCounting(n);
    return 0;
}


// 1 -> Prime no.
// 0 -> Not a prime no.
bool isPrime(int n) {

    for(int i=2; i<n; i++) {
        //divide hogya h, not a prime no.
        if(n%i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n;
    cin >> n;

    if(isPrime(n)) {
        cout<< "is a prime no." <<endl;
    }
    else {
        cout<< "not a prime no." <<endl;
    }    
    return 0;
}


// PASS BY VALUE

void dummy(int n) {
    n++;
    cout<< "n is " << n <<endl;
}

int main() {
    int n;
    cin >> n;
    dummy(n);
    cout<< "number n is " << n <<endl;
    return 0;
}

// Questions

void update(int a) {
    a = a/2;
}

int main() {
    int a = 10;
    update(a);
    cout<< a <<endl;
}


int update(int a) {
    a -= 5;
    return a;
}

int main() {
    int a = 15;
    update(a);
    cout<< a <<endl;
}
*/

int update(int a) {
    int ans = a * a;
    return ans;
}

int main() {
    int a = 14;
    a = update(a);
    cout<< a <<endl;
}