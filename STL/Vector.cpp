#include<iostream>
#include<vector>
using namespace std;

int main() {

    // //if size is already known
    // vector<int> a(5,1);       //5 is size of the vector and 1 means to initialize all elements of vector with 1

    // vector<int> last(a);    //copy a into vector 
    // cout<< "print last" <<endl;
    // for(int i:last) {
    //     cout<< i << " ";
    // }
   

    // cout<< "print a" <<endl;
    // for(int i:a) {
    //     cout<< i << " ";
    // }
   
    vector<int> v;
    cout<< "Capacity-> " << v.capacity() <<endl;  
    //size -> how many current elements in the vector
    //capacity -> total kitne elements k liye isko memory allocate hui padi h 

    v.push_back(1);  //for push the elements in vector
    cout<< "Capacity-> " << v.capacity() <<endl;

    v.push_back(2);
    cout<< "Capacity-> " <<v.capacity() <<endl;

    v.push_back(3);
    cout<< "Capacity-> " <<v.capacity() <<endl;
    cout<< "Size-> " <<v.size() <<endl;

    cout<< "Element at 2nd index " <<v.at(2) <<endl;

    cout<< "front " << v.front() <<endl;
    cout<< "back " << v.back() <<endl;

    cout<< "before pop" <<endl;
    for(int i:v) {
        cout<< i << " ";
    }
    cout<<endl;

    v.pop_back();

    cout<< "after pop" <<endl;
    for(int i=0; i<v.size(); i++) { 
        cout<< v[i] << " ";
    } 
    //short way
    // for(int i:v) { 
    //     cout<< i << " " <<endl;   
    // }  
    
    for(int i=0; i<v.size(); i++) { 
          cout<< v[i] << " ";
    }                                

    cout<< "before clear size " << v.size() <<endl;
    v.clear();
    cout<< "after clear size " << v.size() <<endl; 
}


