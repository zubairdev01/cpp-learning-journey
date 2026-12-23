
// Polymorphism
//#include\<iostream\>
//using namespace std;
//
//int main(){
//	/*
//	Polymorphism
//	- one name and multiple forms
//	- eg. Function overloading, operator overloading
//	- eg. Virtual functions
//	
//	```
//	Polymorphism in C++ can be of two types:
//	 1. Compile time polymorphism
//	     1.1 Function overloading
//	     1.2 Operator overloading
//	 2. Run time polymorphism
//	     2.1 Virtual functions
//	
//	Compile time polymorphism in C++ is achieved using:
//	 1 - Function overloading
//	 2 - Operator overloading
//	Run time polymorphism in C++ is achieved using:
//	 1 - Virtual functions
//	*/
//	
//return 0;
//}












// Pointers to Derived Classes
//#include <iostream>
//using namespace std;
//
//class BaseClass {
//public:
//    int var_base;
//    void display() {
//        cout << "Dispalying Base class variable var_base " << var_base << endl;
//    }
//};
//
//class DerivedClass : public BaseClass {
//public:
//    int var_derived;
//    void display() {
//        cout << "Dispalying Base class variable var_base " << var_base << endl;
//        cout << "Dispalying Derived class variable var_derived " << var_derived << endl;
//    }
//};
//
//int main() {
//    BaseClass * base_class_pointer;
//    BaseClass obj_base;
//    DerivedClass obj_derived;
//    base_class_pointer = &obj_derived; // Pointing base class pointer to derived class
//
//    base_class_pointer->var_base = 34;
//    // base_class_pointer->var_derived = 134; // Will throw an error
//    base_class_pointer->display();
//
//    base_class_pointer->var_base = 3400;
//    base_class_pointer->display();
//
//    DerivedClass * derived_class_pointer;
//    derived_class_pointer = &obj_derived;
//    derived_class_pointer->var_base = 9448;
//    derived_class_pointer->var_derived = 98;
//    derived_class_pointer->display();
//
//    return 0;
//}















// Virtual Function
//#include<iostream>
//using namespace std;
//
//class BaseClass{
//    public:
//        int var_base=1;
//        virtual void display(){
//            cout<<"1 Dispalying Base class variable var_base "<<var_base<<endl;
//        }
//};
//
//class DerivedClass : public BaseClass{
//    public:
//        int var_derived=2;
//        void display(){
//            cout<<"2 Dispalying Base class variable var_base "<<var_base<<endl;
//            cout<<"2 Dispalying Derived class variable var_derived "<<var_derived<<endl;
//        }
//};
//
//int main(){
//    BaseClass * base_class_pointer;
//    BaseClass obj_base;
//    DerivedClass obj_derived;
//
//    // Point base-class pointer to derived-class object
//    base_class_pointer = &obj_derived;
//
//    // With virtual on BaseClass::display(), dynamic binding invokes DerivedClass::display()
//    base_class_pointer->display();
//
//    // Base-class pointer can still invoke BaseClass::display() when pointing to obj_base
//    base_class_pointer = &obj_base;
//    base_class_pointer->display();
//
//    return 0;
//}















// Virtual Functions Example + Creation Rules in C++
#include <iostream>
#include <cstring>
using namespace std;

class CWH {
protected:
    string title;
    float rating;

public:
    CWH(string s, float r) {
        title = s;
        rating = r;
    }

    // Virtual hook so derived classes can supply their own display logic
    virtual void display() {}
};

class CWHVideo : public CWH {
    float videoLength;

public:
    CWHVideo(string s, float r, float vl) : CWH(s, r) {
        videoLength = vl;
    }

    void display() {
        cout << "This is an amazing video with title " << title << endl;
        cout << "Ratings: " << rating << " out of 5 stars" << endl;
        cout << "Length of this video is: " << videoLength << " minutes" << endl;
    }
};

class CWHText : public CWH {
    int words;

public:
    CWHText(string s, float r, int wc) : CWH(s, r) {
        words = wc;
    }

    void display() {
        cout << "This is an amazing text tutorial with title " << title << endl;
        cout << "Ratings of this text tutorial: " << rating << " out of 5 stars" << endl;
        cout << "No of words in this text tutorial is: " << words << " words" << endl;
    }
};

int main() {
    string title = "Django tutorial";
    float rating = 4.89;
    float vlen = 4.56;
    int words = 433;

    CWHVideo djVideo(title, rating, vlen);
    CWHText djText(title, 4.19, words);

    // Base-class pointers pointing to derived objects
    CWH* tuts[2];
    tuts[0] = &djVideo;
    tuts[1] = &djText;

    // Dispatches to CWHVideo::display() and CWHText::display() because display() is virtual
    tuts[0]->display();
    tuts[1]->display();

    return 0;
}
