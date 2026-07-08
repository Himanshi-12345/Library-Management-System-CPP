#include<iostream>
#include<deque>
using namespace std;

int main() {

    deque<int> d;

    d.push_back(1);
    d.push_front(2);

    for(int i:d) {
        cout<< i << " ";
    }

    // d.pop_back();
    // //d.pop_front();
    // cout<<endl;
    // for(int i:d) {
    //     cout<< i << " ";
    // }

    cout<< "Print First Index Element-> " << d.at(1) <<endl;

    cout<< "front " << d.back() <<endl;
    cout<< "back " << d.back() <<endl; 

    cout<< "Empty or not " << d.empty() <<endl; 
    //time complexity of begin, end, empty is O(1)
    
    cout<< "before erase " << d.size() <<endl; //time complexity of erase is O(n)
    d.erase(d.begin(), d.begin()+1);
    cout<< "after erase " << d.size() <<endl;
}