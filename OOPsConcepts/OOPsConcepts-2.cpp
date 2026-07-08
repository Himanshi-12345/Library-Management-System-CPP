#include<iostream>
using namespace std;

//Encapsulation 
/*
class Student {
    private:
    string name;
    int age;
    int height;

    public:
    int getAge() {
        return this->age;
    }
};

int main() {
    Student first;
    cout<< "Sab sahi chal rha hai" <<endl;

}


//Inheritance

class Human {
    public:
    int height;
    int weight;
    int age;

    public:
    int getAge() {
        return this->age;
    }
    int setWeight(int w) {
        this->weight = w;
    }
};

class Male: public Human {
    public:
    string color;

    void sleep() {
        cout<< "Male Sleeping" <<endl;
    }
};

int main() {  
    Male object1;
    cout<< object1.age <<endl;
    cout<< object1.weight <<endl;
    cout<< object1.height <<endl;
    cout<< object1.color <<endl;
    object1.setWeight(84);
    cout<< object1.weight <<endl;
    object1.sleep();
    return 0;
}


class Human {
    public:
    int height;
    int weight;

    public:
    int getHeight() {
        return this->height;
    }
};

class Male: public Human {   //agr isko public ki jagah protected se inherit krte to ye access nhi hoga 
    public:                  //agr private karenge to vo bhi private ho jaayenge fir getHeight likh kr access hoga
    string color;

    void sleep() {
        cout<< "Male Sleeping" <<endl;
    }
};

int main() {
    Male m1;
    cout<< m1.getHeight() <<endl;
    return 0;
}


class Human {
    protected:
    int height;

    public:
    int weight;

    public:
    int getHeight() {
        return this->height;
    }
};

class Male: public Human {    
    public:                   
    string color;

    void sleep() {
        cout<< "Male Sleeping" <<endl;
    }
    int getHeight() {
    return this->height;
    }
};

int main() {
    Male m1;
    cout<< m1.getHeight() <<endl;
    return 0;
}


//Single Inheritance 
class Animal {
    public:
    int age;
    int weight;

    public:      
    void speak() {
        cout<< "speaking" <<endl;
    }
};

class Dog: public Animal {

};

int main() {
    Dog d;
    d.speak();
    cout<< d.age <<endl;  

    return 0;
}


//Multilevel Inheritance

class Animal {
    public:
    int age;
    int weight;

    public:      
    void bark() {
        cout<< "Barking" <<endl;
    }
};

class Human {
    public:
    void speak() {
        cout<< "Speaking" <<endl;
    }
};

class Hybrid: public Animal, public Human {

};

int main() {
    Hybrid obj1;
    obj1.speak();
    obj1.bark();

    return 0;
}


//Hierarchical Inheritance

class A {
    public:
    void func1() {
        cout<< "Inside function 1" <<endl;
    }
};

class B: public A {
    public: 
    void func2() {
        cout<< "Inside function 2" <<endl;
    }
};

class C: public A {
    public:
    void func3() {
        cout<< "Inside function 3" <<endl;
    }
};

int main() {
    A object1;
    object1.func1();

    B object2;
    object2.func1();
    object2.func2();

    C object3;
    object3.func1();
    object3.func3();

    return 0;
}


//Hybrid Inheritance

class Vehicle {
    public:
    Vehicle() {
        cout<< "This is a Vehicle" <<endl;
    }
};
//Parent class 2
class Fare {
    public:
    Fare() {
        cout<< "Fare of Vehicle";
    }
};
//child class2
class Car: public Vehicle {
};
//child class2 
class Bus: public Vehicle, public Fare {
};

int main() {
    //creating object of sub class will invoke the construtor of base class
    Bus obj2;
    return 0;
}


class A {
    public:

    void func() {
        cout<< "I am A" <<endl;
    }
};

class B {
    public:
    void func() {
        cout<< "I am B" <<endl;
    }
};

class C: public A, public B {
};

int main() {
    C obj;
    //obj.func();
    obj.A::func();

    return 0;
}


//Polymorphism

class A {
    public:
    void sayHello() {
        cout<< "Hello Himanshi" <<endl;
    }

    int sayHello(char name, int n) {
        cout<< "Hello Himanshi" <<endl;
        return n;
    }

    void sayHello(string name) {
        cout<< "Hello" << name <<endl;
    }
};

int main() {
    A obj;
    obj.sayHello();

    return 0;
}


//Operator overloading 

class B {
    public: 
    int a;
    int b;

    public:
    int add() {
        return a+b;
    }

    void operator+ (B &obj) {
        int value1 = this -> a;
        int value2 = obj.a;
        cout<< "output" << value2 - value1 <<endl;
        
        cout<< "Hello Himanshi" <<endl;
    }
                                               
    void operator() () {
        cout<< "Main bracket hu " << this-> a <<endl;
    }
};

int main() {
    B obj1, obj2;

    obj1.a = 4;
    obj2.a = 7;

    obj1 + obj2;
    obj1();
    return 0;
}


class Animal {
    public:
    void speak() {
        cout<< "Speaking" <<endl;
    }
};

class Dog: public Animal {
    public:
    void speak() {
        cout<< "Barking" <<endl;
    }
};

int main() {
    Dog obj;
    obj.speak();

    return 0;
}
*/

//Abstraction 
//Implementation hiding

class Abstraction {
    private:
    int a, b;
    public: 
    //method to set values of private members
    void set(int x, int y) {
        a = x;
        b = y;
    }
    void display() {
        cout<< "a = " << a <<endl;
        cout<< "b = " << b <<endl;
    }
};

int main() {
    Abstraction obj;
    obj.set(10, 20);
    obj.display();
    return 0;
}








