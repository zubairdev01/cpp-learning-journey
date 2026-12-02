// ********* Tut # 44 *********
//Virtual Base Class in C++
// Theorey with diagrams



// ********* Tut # 45 *********
//Code Example Demonstrating Virtual Base Class in C++

//#include <iostream>
//using namespace std;
//
///*
//Inheritance:
//student --> test [Done]
//student --> sports [Done]
//test --> result [Done]
//sports --> result [Done]
//*/
//
//class Student {
//    protected:
//        int roll_no;    
//    public:
//        void set_number(int a) {
//            roll_no = a;
//        }
//        void print_number(void) {
//            cout << "Your roll no is " << roll_no << endl;
//        }
//};
//
//class Test : virtual public Student {
//    protected:
//        float maths, physics;
//    public:
//        void set_marks(float m1, float m2) {
//            maths = m1;
//            physics = m2;
//        }
//
//        void print_marks(void) {
//            cout << "You result is here: " << endl
//                 << "Maths: " << maths << endl
//                 << "Physics: " << physics << endl;
//        }
//};
//
//class Sports : virtual public Student {
//    protected:
//        float score;
//    public:
//        void set_score(float sc) {
//            score = sc;
//        }
//
//        void print_score(void) {
//            cout << "Your PT score is " << score << endl;
//        }
//};
//
//class Result : public Test, public Sports {
//    private:
//        float total;
//    public:
//        void display(void) {
//            total = maths + physics + score;
//            print_number();
//            print_marks();
//            print_score();
//            cout << "Your total score is: " << total << endl;
//        }
//};
//
//int main() {
//    Result harry;
//    harry.set_number(4200);
//    harry.set_marks(78.9, 99.5);
//    harry.set_score(9);
//    harry.display();
//    return 0;
//}












// ********* Tut # 46 *********
// (Theorey)  -  Constructors in Derived Class in C++ 



// ********* Tut # 48 *********
//Code Example: Constructors in Derived Class in Cpp 

//#include <iostream>
//using namespace std;

/*
Case1:
class B: public A {
    // Order of execution of constructor -> first A() then B()
};

Case2:
class A: public B, public C {
    // Order of execution of constructor -> B() then C() and A()
};

Case3:
class A: public B, virtual public C {
    // Order of execution of constructor -> C() then B() and A()
};
*/

//class Base1 {
//    int data1;
//public:
//    Base1(int i) {
//        data1 = i;
//        cout << "Base1 class constructor called" << endl;
//    }
//    void printDataBase1(void) {
//        cout << "The value of data1 is " << data1 << endl;
//    }
//};
//
//class Base2 {
//    int data2;
//public:
//    Base2(int i) {
//        data2 = i;
//        cout << "Base2 class constructor called" << endl;
//    }
//    void printDataBase2(void) {
//        cout << "The value of data2 is " << data2 << endl;
//    }
//};
//
//class Derived : public Base2, public Base1 {
//    int derived1, derived2;
//public:
//    // Routes arguments to Base2, Base1, and Derived's own members
//    Derived(int a, int b, int c, int d) : Base2(a), Base1(b) {
//        derived1 = c;
//        derived2 = d;
//        cout << "Derived class constructor called" << endl;
//    }
//    void printDataDerived(void) {
//        cout << "The value of derived1 is " << derived1 << endl;
//        cout << "The value of derived2 is " << derived2 << endl;
//    }
//};
//
//int main() {
//    Derived harry(1, 2, 3, 4);
//    harry.printDataBase1();
//    harry.printDataBase2();
//    harry.printDataDerived();
//
//    return 0;
//}














// ********* Tut # 49 *********
//Initialization list in Constructors in Cpp

//#include <iostream>
//using namespace std;
//
///*
//Syntax for initialization list in constructor:
//constructor (argument-list) : init-section
//{
//    assignment + other code;
//}
//
//class Test {
//    int a;
//    int b;
//public:
//    Test(int i, int j) : a(i), b(j) { constructor-body }
//};
//*/
//
//class Test {
//    int a;  
//    int b;
//
//public:
//    // Test(int i, int j) : a(i), b(j)
//    // Test(int i, int j) : a(i), b(j + 1)
//    // Test(int i, int j) : a(i), b(2 * j)
//    // Test(int i, int j) : a(i), b(a + j)
//    // Test(int i, int j) : b(j), a(i + b) --> RED FLAG this will create problems because 'a' will be initialized first
//    
//	Test(int i, int j) : a(i), b(j) {
////    	a = i;
////    	b = j;
//    	
//        cout << "Constructor executed" << endl;
//        cout << "Value of a is " << a << endl;
//        cout << "Value of b is " << b << endl;
//    }
//};
//
//int main() {
//    Test t(4, 6);
//
//    return 0;
//}










// -----------------------------------------------------------------------

// ********* Tut # 50 *********
//Revisiting Pointers: new and delete Keywords in CPP

//#include <iostream>
//using namespace std;
//
//int main() {
//    // Basic Example
//    int a = 4;
//    int* ptr = &a;    // &a means address of a   ,   ptr for store the value
//    // like a = 4, ptr ky andr a ka address hy memory mn
//    
//	cout << "The value of a is " << *(ptr) << endl;
//
//    // new operator
//    // int *p = new int(40);
//    float *p = new float(40.78);
//    cout << "The value at address p is " << *(p) << endl;
//
//    int *arr = new int[3];
//    arr[0] = 10;
//    *(arr + 1) = 20;
//    arr[2] = 30;
//    
//    delete[] arr;
//    cout << "The value of arr[0] is " << arr[0] << endl;
//    cout << "The value of arr[1] is " << arr[1] << endl;
//    cout << "The value of arr[2] is " << arr[2] << endl;
//
//    // delete operator
//
//    return 0;
//}













// ********* Tut # 51 *********
//Pointers to Objects and Arrow Operator in CPP

//#include <iostream>
//using namespace std;
//
//class Complex {
//    int real, imaginary;
//
//public:
//    void getData() {
//        cout << "The real part is " << real << endl;
//        cout << "The imaginary part is " << imaginary << endl;
//    }
//
//    void setData(int a, int b) {
//        real = a;
//        imaginary = b;
//    }
//};
//
//int main() {
//    // Complex c1;
//    // Complex *ptr = &c1;
//    Complex *ptr = new Complex;
//    // (*ptr).setData(1, 54); is exactly same as
//    ptr->setData(1, 54);
//
//    // (*ptr).getData(); is as good as
//    ptr->getData();
//
//    // Array of Objects
//    Complex *ptr1 = new Complex[4];
//    ptr1->setData(1, 4);
//    ptr1->getData();
//
//    return 0;
//}















// ********* Tut # 52 *********
//Array of Objects Using Pointers in C++

//#include <iostream>
//using namespace std;
//
//class ShopItem {
//    int id;
//    float price;
//
//public:
//    void setData(int a, float b) {
//        id = a;
//        price = b;
//    }
//
//    void getData(void) {
//        cout << "Code of this item is " << id << endl;
//        cout << "Price of this item is " << price << endl;
//    }
//};
//
//int main() {
//    int size = 3;
//    // int *ptr = &size;
//    // int *ptr = new int[34];
//
//    // 1. general store item
//    // 2. veggies item
//    // 3. hardware item
//    ShopItem *ptr = new ShopItem[size];
//    ShopItem *ptrTemp = ptr;
//    int p, i;
//    float q;
//
//    for (i = 0; i < size; i++) {
//        cout << "Enter Id and price of item " << i + 1 << endl;
//        cin >> p >> q;
//        // (*ptr).setData(p, q);
//        ptr->setData(p, q);
//        ptr++;
//    }
//
//    for (i = 0; i < size; i++) {
//        cout << "Item number: " << i + 1 << endl;
//        ptrTemp->getData();
//        ptrTemp++;
//    }
//
//    return 0;
//}















// ********* Tut # 53 *********
// this Pointer in C++

#include <iostream>
using namespace std;

class A {
    int a;

public:
    void setData(int a) {
        this->a = a;
    }

    // A & setData(int a) {
    //     this->a = a;
    //     return *this;
    // }

    void getData() {
        cout << "The value of a is " << a << endl;
    }
};

int main() {
    // this is a keyword which is a pointer which points to the object which is being created / which invokes the member function
    A a;
    a.setData(4);
    a.getData();

    return 0;
}








// ************* MID SYLLABUS ENDS HERE *****************
