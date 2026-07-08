#include<iostream>
#include<string.h>
using namespace std;

/*
class Hero {

    //properties
    int Health;
};

int main() {

    //creation of object
    Hero h1;

    cout<< "size : " << sizeof(h1) <<endl;
    return 0;
}


class Hero {

    //properties
};   

int main() {

    //creation of object
    Hero h1;

    cout<< "size : " << sizeof(h1) <<endl;
    return 0;
}


class Hero {
    //properties
    public:
    int health;
    char level;
};

int main() { 

    //creation of object
    Hero ramesh;

    cout<< "health is: " << ramesh.health <<endl;
    cout<< "level is: " << ramesh.level << endl;

    return 0;
}


class Hero {
    //properties
    public:
    int health;
    private:
    char level;

    void print() {            //function can access the level
        cout<< level <<endl;
    }
};

int main() { 

    //creation of object
    Hero ramesh;

    cout<< "health is: " << ramesh.health <<endl;
    //cout<< "level is: " << ramesh.level <<endl;

    return 0;
}


class Hero {
    //properties
    public:
    int health;
    char level;

    void print() {            
        cout<< level <<endl;
    }
};

int main() { 

    //creation of object
    Hero ramesh;

    cout<< "health is: " << ramesh.health <<endl;
    cout<< "level is: " << ramesh.level <<endl;

    return 0;
}


class Hero {

    //properties
    private:
    int health;

    public:
    char level;
    
    // void print() {
    //     cout<< level <<endl;
    // }
    int getHealth() {
        return health;
    }
    char getLevel() {
        return level;
    }
    void setHealth(int h) {
        health = h;
    }
    void setLevel(char ch) {
        level = ch;
    }
};
 
int main() {
    //creation of object
    Hero ramesh;
    cout<< "Ramesh health is " << ramesh.getHealth() <<endl;
    //ramesh.health = 70;
    ramesh.level = 'A';

    cout<< "health is: " << ramesh.getHealth() <<endl;
    cout<< "Level is: " << ramesh.level <<endl;

    return 0;
}


class Hero {

    //properties
    private:
    int health;

    public:
    char level;
    
    // void print() {
    //     cout<< level <<endl;
    // }
    int getHealth() {
        return health;
    }
    char getLevel() {
        return level;
    }
    void setHealth(int h) {
        health = h;
    }
    void setLevel(char ch) {
        level = ch;
    }
};
 
int main() {

    //creation of object
    Hero ramesh;
    cout<< "Ramesh health is " << ramesh.getHealth() <<endl;

    //use setter

    ramesh.setHealth(70);
    ramesh.level = 'A';

    cout<< "health is: " << ramesh.getHealth() <<endl;
    cout<< "Level is: " << ramesh.level <<endl;

    return 0;
}

int main() {
    
    //creation of object
    Hero ramesh;
    cout<< "size of ramesh is " << sizeof(ramesh) <<endl;
    cout<< "Ramesh health is " << ramesh.getHealth() <<endl;

    //use setter

    ramesh.setHealth(70);
    ramesh.level = 'A';

    cout<< "health is: " << ramesh.getHealth() <<endl;
    cout<< "Level is: " << ramesh.level <<endl;

    return 0;
}


class Hero {

    //properties
    private:
    int health;

    public:
    char level;
    
    // void print() {
    //     cout<< level <<endl;
    // }
    int getHealth() {
        return health;
    }
    char getLevel() {
        return level;
    }
    void setHealth(int h) {
        health = h;
    }
    void setLevel(char ch) {
        level = ch;
    }
};
 
int main() {

    //static allocation
    Hero a;
    a.setHealth(80);
    a.setLevel('8');
    cout<< "level is " << a.level <<endl;
    cout<< "health is " << a.getHealth() <<endl;

    //dynamically
    Hero *b = new Hero;
    b->setLevel('A');
    b->setHealth(70);
    cout<< "level is " << (*b).level <<endl;
    cout<< "health is " << (*b).getHealth() <<endl;

    cout<< "level is " << b->level <<endl;
    cout<< "health is " << b->getHealth() <<endl;

    return 0;
}


class Hero {

    //properties
    private:
    int health;

    public:
    char level;

    Hero() {
        cout<< "constructor called" <<endl;
    }
};

int main() {

    //object created statically
    cout<< "Hi" <<endl;
    Hero ramesh;
    cout<< "Hello" <<endl;              

    //dynamically
    Hero *h = new Hero;   //same as Hero *h = new Hero();

    return 0;

}


class Hero {

    //properties
    private:
    int health;

    public:
    char level;

    //parameterised constructor
    Hero(int health) {
        //cout<< "this -> " << this <<endl;
        this -> health = health;
    }

    Hero(int health, char level) {
        //cout<< "this -> " << this <<endl;
        this -> level = level;
        this -> health = health;
    }
    Hero() {
        cout<< "constructor called" <<endl;
    }

    void print() {
        cout<< level <<endl;
    }

    int getHealth() {
        return health;
    }
    char getLevel() {
        return level;
    }
    void setHealth(int h) {
        health = h;
    }
    void setLevel(char ch) {
        level = ch; 
    }
};

int main() {

    //Object created statically
    Hero ramesh(10);
    cout<< "Address of ramesh " << &ramesh <<endl;
    //ramesh.getHealth();
    ramesh.print();

    //dynamically
    Hero *h = new Hero(11);
    h -> print();
    
    Hero temp(22, 'B');
    temp.print();

    return 0;
}


class Hero {

    //properties
    private:
    int health;

    public:
    char level;

    Hero() {
        cout<< "simple constructor called" <<endl;
    }

    //parameterised constructor
    Hero(int health) {
       this -> health = health;
    }

    Hero(int health, char level) {
        this -> level = level;
        this -> health = health;
    }
    
    void print() {
        cout<< "health " << this->health <<endl;
        cout<< "level " << this->level <<endl;
    }

    int getHealth() {
        return health;
    }
    char getLevel() {
        return level;
    }
    void setHealth(int h) {
        health = h;
    }
    void setLevel(char ch) {
        level = ch; 
    }
};

int main() {

    Hero S(70, 'C');
    S.print();

    //Copy Construtor

    Hero R(S);
    R.print();

    return 0;
}


class Hero {

    //properties
    private:
    int health;

    public:
    char level;

    Hero() {
        cout<< "simple constructor called" <<endl;
    }

    //parameterised constructor
    Hero(int health) {
       this -> health = health;
    }

    Hero(int health, char level) {
        this -> level = level;
        this -> health = health;
    }

    //khudka Copy Construtor bhi bana sakte h

    Hero(Hero& temp) {
        this->health = temp.health;
        this->level = temp.level;
    }
    
    void print() {
        cout<< "health " << this->health <<endl;
        cout<< "level " << this->level <<endl;
    }

    int getHealth() {
        return health;
    }
    char getLevel() {
        return level;
    }
    void setHealth(int h) {
        health = h;
    }
    void setLevel(char ch) {
        level = ch; 
    }
};

int main() {

    Hero S(70, 'C');
    S.print();

    //Copy Construtor

    Hero R(S);
    R.print();

    return 0;
}


class Hero {

    //properties
    private:
    int health;

    public:
    char *name;
    char level;

    Hero() {
        cout<< "simple constructor called" <<endl;
        name = new char[100];
    }

    //parameterised constructor
    Hero(int health) {
       this -> health = health;
    }

    Hero(int health, char level) {
        this -> level = level;
        this -> health = health;
    }

    //khudka Copy Construtor bhi bana sakte h

    Hero(Hero& temp) {

        char *ch = new char[strlen(temp.name) + 1];
        strcpy(ch, temp.name);
        this->name = ch;

        cout<< "Copy construtor called" <<endl; 
        this->health = temp.health;
        this->level = temp.level;
    }
    
    void print() {
        cout<< endl;
        cout<< "[ Name: " << this->name << ",";
        cout<< "health: " << this->health << ",";
        cout<< "level: " << this->level << " ]";
        cout<< endl << endl;
    }

    int getHealth() {
        return health;
    }
    char getLevel() {
        return level;
    }
    void setHealth(int h) {
        health = h;
    }
    void setLevel(char ch) {
        level = ch; 
    }
    void setName(char name[]) {
        strcpy(this->name, name);
    }
};

int main() {

    Hero hero1;
    hero1.setHealth(12);
    hero1.setLevel('D');
    char name[10] = "Himanshi";
    hero1.setName(name);

    hero1.print();

    //use default copy construtor

    Hero hero2(hero1);  
    //can also write as Hero hero2 = hero1;
    hero2.print();

    hero1.name[0] = 'G';
    hero1.print();

    hero2.print();

    //copy assignment operator
    hero1 = hero2; 
    hero1.print();
    hero2.print();

    return 0;
}


class Hero {

    //properties
    private:
    int health;

    public:
    char *name;
    char level;

    Hero() {
        cout<< "simple constructor called" <<endl;
        name = new char[100];
    }

    //parameterised constructor
    Hero(int health) {
       this -> health = health;
    }

    Hero(int health, char level) {
        this -> level = level;
        this -> health = health;
    }

    //khudka Copy Construtor bhi bana sakte h

    Hero(Hero& temp) {

        char *ch = new char[strlen(temp.name) + 1];
        strcpy(ch, temp.name);
        this->name = ch;

        cout<< "Copy construtor called" <<endl; 
        this->health = temp.health;
        this->level = temp.level;
    }
    
    void print() {
        cout<< endl;
        cout<< "[ Name: " << this->name << ",";
        cout<< "health: " << this->health << ",";
        cout<< "level: " << this->level << " ]";
        cout<< endl << endl;
    }

    int getHealth() {
        return health;
    }
    char getLevel() {
        return level;
    }
    void setHealth(int h) {
        health = h;
    }
    void setLevel(char ch) {
        level = ch; 
    }
    void setName(char name[]) {
        strcpy(this->name, name);
    }

    //Destructor
    ~Hero() {
        cout<< "Destructor called" <<endl;
    }
};

int main() {

    //Static   //static k liye destrutor automatically call hota h 
    Hero a;

    //Dynamic               //dynamic k liye destructor manually call karna hota h
    Hero *b = new Hero();
    delete b;               //destrutor called manually
    
    return 0;
}


class Hero {

    //properties
    private:
    int health;

    public:
    char *name;
    char level;
    static int timeToComplete;

    Hero() {
        cout<< "simple constructor called" <<endl;
        name = new char[100];
    }

    //parameterised constructor
    Hero(int health) {
       this -> health = health;
    }

    Hero(int health, char level) {
        this -> level = level;
        this -> health = health;
    }

    //khudka Copy Construtor bhi bana sakte h

    Hero(Hero& temp) {

        char *ch = new char[strlen(temp.name) + 1];
        strcpy(ch, temp.name);
        this->name = ch;

        cout<< "Copy construtor called" <<endl; 
        this->health = temp.health;
        this->level = temp.level;
    }
    
    void print() {
        cout<< endl;
        cout<< "[ Name: " << this->name << ",";
        cout<< "health: " << this->health << ",";
        cout<< "level: " << this->level << " ]";
        cout<< endl << endl;
    }

    int getHealth() {
        return health;
    }
    char getLevel() {
        return level;
    }
    void setHealth(int h) {
        health = h;
    }
    void setLevel(char ch) {
        level = ch; 
    }
    void setName(char name[]) {
        strcpy(this->name, name);
    }

    //Destructor
    ~Hero() {
        cout<< "Destructor called" <<endl;
    }
};

int Hero::timeToComplete = 5;

int main() {
    cout<< Hero::timeToComplete <<endl;   //try to access this way

    Hero a;
    cout<< a.timeToComplete <<endl;

    Hero b;
    b.timeToComplete = 10;
    cout<< a.timeToComplete <<endl;
    cout<< b.timeToComplete <<endl;

    return 0;
}
*/

class Hero {

    //properties
    private:
    int health;

    public:
    char *name;
    char level;
    static int timeToComplete;

    Hero() {
        cout<< "simple constructor called" <<endl;
        name = new char[100];
    }

    //parameterised constructor
    Hero(int health) {
       this -> health = health;
    }

    Hero(int health, char level) {
        this -> level = level;
        this -> health = health;
    }

    //khudka Copy Construtor bhi bana sakte h

    Hero(Hero& temp) {

        char *ch = new char[strlen(temp.name) + 1];
        strcpy(ch, temp.name);
        this->name = ch;

        cout<< "Copy construtor called" <<endl; 
        this->health = temp.health;
        this->level = temp.level;
    }
    
    void print() {
        cout<< endl;
        cout<< "[ Name: " << this->name << ",";
        cout<< "health: " << this->health << ",";
        cout<< "level: " << this->level << " ]";
        cout<< endl << endl;
    }

    int getHealth() {
        return health;
    }
    char getLevel() {
        return level;
    }
    void setHealth(int h) {
        health = h;
    }
    void setLevel(char ch) {
        level = ch; 
    }
    void setName(char name[]) {
        strcpy(this->name, name);
    }

    static int random() {
        return timeToComplete;
    }

    //Destructor
    ~Hero() {
        cout<< "Destructor called" <<endl;
    }
};

int Hero::timeToComplete = 5;
  
int main() {
    cout<< Hero::random() <<endl;

    return 0; 
}




















































