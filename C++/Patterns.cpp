#include<iostream>
using namespace std;

int main() {

    int n;
    cin>>n;
/*

//Example

    int i = 1;
    
    while(i<=n) {
        int j = 1;
        while(j<=n) {
            cout<<"*";
            j = j + 1;
        }
        cout<<endl;
        i = i + 1;
    }
//Example

    int i = 1;

    while(i<=n) {

        int j = 1;
        while(j<=n) {
            cout << i;
            j = j + 1;
        }
        cout<<endl;
        i = i + 1;    
    }
       
//Question-1
    
    int i = 1;

    while(i<=n) {

        int j = 1;
        while(j<=n) {
            cout<<j;    

        // ulta print krne k liye ye likhenge => cout<<n-j+1; => 4321
        
            j = j + 1;
        }
        cout<<endl;
        i = i + 1;
    }

//Question-2

    int i = 1;
    int count = 1;
    while(i<=n) {

        int j = 1;
        while(j<=n) {
            cout<<count<<" ";
            count = count + 1;
            j = j + 1;
        }
        cout<<endl;
        i = i + 1;
    }

//Question-3

    int row = 1;

    while(row<=n) {
    int column = 1;
        while(column<=row) {
        cout<<"*";
        column = column + 1;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-4

    int row = 1;
    while(row<=n) {

        int column = 1;
        while(column <= row) {
            cout<<row;
            column = column + 1;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-5
    
    int count = 1;
    int i = 1;

    while(i<=n) {
        int j = 1;
        while(j<=i) {
        cout<< count <<" ";
        count = count + 1;
        j = j + 1;
        }
        cout<<endl;
        i = i + 1;
    } 

//Question-6 

    int row = 1;
    while(row<=n) {
        int column = 1;
        int value = row;
        while(column<=row) {
            cout<< value << " ";
            value = value + 1;
            column = column + 1;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-7

    int i = 1;
    while(i<=n) {

        int j = 1;
        while(j<=i) {
            cout<<(i-j+1)<<" ";
            j = j + 1;
        }
        cout<<endl;
        i = i + 1;
    }

//Question-8

    int row = 1;
    while(row<=n) {
        int col = 1;

        while(col<=n) {
            char ch = 'A'+row-1;
        cout<< ch;
        col = col + 1;
        }
        cout<<endl;
        row = row + 1;
    } 

//Question-9  

    int row = 1;
    while(row<=n) {
        int col = 1;

        while(col<=n) {
            char ch = 'A'+col-1;
            cout<<ch;
            col = col + 1;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-10

    char start = 'A';
    int i = 1;
    
    while(i<=n) {
        int j = 1;
        while(j<=n) {
            cout<< start <<" ";
            start = start + 1;
            j = j + 1;
        }
        cout<<endl;
        i = i + 1;
    }  

//Question-11                                    

    int i = 1;                                   
    while(row<=n) {                               
        int col = 1;                                 
        char start = 'A' + n - row;                  
        while(col<=row) {                            
            cout<< start;                            
            start = start + 1;  
            col = col + 1;                        
        }                                                                                     
         cout<<endl;                                 
        row = row + 1;                                
    }                                                                                            
        
//Qyestion-12 

    int row = 1;
    while(row<=n) {
        int col = 1;
        while(col<=row) {
            char ch = ('A' + row - 1);
            cout<<ch;
            col = col + 1;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-13 
    
    char value = 'A';
    int row = 1;
    while(row<=n) {
        int col = 1;
        while(col<=row) {
            
            cout<< value <<" ";
            value = value + 1;
            col = col + 1;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-14

    int row = 1;
    while(row<=n) {
        int col = 1;
        while(col<=row) {
            char ch = ('A' + row + col - 2);
            cout<<ch;
            col = col + 1;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-15  

    int row = 1;
    while(row<=n) {
        int col = 1;
        char start = 'A' + n - row;
        while(col<=row) {
            cout<< start;
            start = start + 1;
            col = col + 1;
        }
        cout<<endl;
        row = row + 1;

    }

//Question-16

    int row = 1;
    while(row<=n) {

        //pehle space print karenge

        int space = n - row;
        while(space) {
            cout<<" ";
            space = space - 1;
        }

        //fir stars print karenge

        int col = 1;
        while(col<=row) {
            cout<<"*";
            col++;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-17 

    int row = 1;
    while(row<=n) {
        int col = 1;
        int star = n - row + 1;
        while(col<=star) {
            cout<< "* ";
            col = col + 1;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-18

    int row = 1;
    while(row<=n) {
    
        //pehle space print karenge

        int space = row - 1;
        while(space) {
            cout<<" ";
            space = space - 1;
        }

        //fir stars print karenge

        int col = 1;
        int star = n - row + 1;
        while(col<=star) {
            cout<<"*"; 
            col = col + 1;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-19

    int row = 1;
    while(row<=n) {
        int space = row - 1;
        while(space) {
            cout<<" ";
            space = space - 1;
        }
        int col = 1;
        while(col<= n - row + 1) {
            cout<<row;
            col = col + 1;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-20

    int row = 1;
    while(row<=n) {
        int space = n - row;
        while(space) {
            cout<<" ";
            space = space - 1;
        }
        int col = 1;
        while(col<=row) {
            cout<<row;
            col = col + 1; 
        }
        cout<<endl;
        row = row + 1;    
    } 

//Question-21

    int row = 1;
    while(row<=n) {
        int space = row - 1;
        while(space) {
            cout<<" ";
            space = space - 1;
        }
        int col = row;
        while(col<=n) {
            cout<<col;
            col = col + 1;
        }
        cout<<endl;
        row = row + 1;
    }

//Question-22

    int row = 1;
    int count = 1;
    while(row<=n) {
        int space = n - row;
        while(space) {
            cout<<" ";
            space = space - 1;
        } 
        int col = 1;
        while(col<=row) {
            cout<<count;
            count = count + 1;
            col = col + 1;
        }
        cout<<endl;
        row = row + 1;  
    }

//Question-23

    int row = 1; 
    while(row<=n) {

        //print space (1st triangle)

        int space = n - row;
        while(space) {
            cout<<" ";
            space = space - 1;
        }

        //print 2nd triangle

        int j = 1;
        while(j<=row) {
            cout<<j;
            j = j + 1;
        }

        //print 3rd triangle

        int start = row - 1;
        while(start) {
            cout<<start;
            start = start - 1;
        }
        cout<<endl;
        row = row + 1;
    }  
*/

//Question-24

    int i = 1;
    while(i<=n) {

        //print 1st triangle

        int j = 1; 
        while(j<=n-i+1) {
        cout<< j;
        j = j + 1;
        }
    
        //print 2nd triangle

        int star = 2;
        while(star<2*i) {
        cout<< "*";
        star = star + 1;
        }
                                                  
        //print 3rd triangle

        j = n-i+1;
        while(j>=1) {
        cout<< j;
        j = j-1;
        }
        cout<<endl;
        i = i+1;
    }
}

