// ********* Tut # 37 *********
// Inheritance Syntax & Visibility Mode in C++


/* 
   Syntax for Deriving a Class:
   class {{derived-class-name}} : {{visibility-mode}} {{base-class-name}}
   {
       // members/methods/etc...
   };
   
   Note:
   1. Default visibility mode is PRIVATE.
   2. Public Visibility Mode: Public members of the base class become public members of the derived class.
   3. Private Visibility Mode: Public members of the base class become private members of the derived class.
   4. Private members of a base class are NEVER inherited.
*/


//#include <iostream>
//using namespace std;
//
//// Base Class: Employee
//class Employee {
//public:
//    int id;
//    float salary;
//
//    // Default constructor for the Employee class 
//    // (Required when a derived class calls the base constructor automatically)
//    Employee() {}
//
//    // Parameterized constructor
//    Employee(int inpId) {
//        id = inpId;
//        salary = 34.0;
//    }
//};
// 
//// Derived Class: Programmer  (inheriting publicly from Employee)
//class Programmer : public Employee {
//public:
//    int languageCode = 9;
//
//    // Programmer Constructor
//    Programmer(int inpId) {
//        id = inpId; // Accessible because Employee is inherited publicly
//    }
//
//    void getData() {
//        cout << id << endl;
//    }
//};
//
//int main() {
//    // Creating base class objects
//    Employee harry(1), rohan(2);
//    cout << harry.salary << endl;
//    cout << rohan.salary << endl;
//
//    // Creating derived class object
//    Programmer skillF(10);
//    
//    // Testing data access depending on visibility mode:
//    // If Programmer inherited Employee privately, skillF.id would throw a compiler error.
//    // With public inheritance, skillF.id is accessible:
//    cout << skillF.languageCode << endl;
//    cout << skillF.id << endl; 
//
//    skillF.getData();
//
//    return 0;
//}













// ********* Tut # 38 *********
//Single Inheritance Deep Dive:

//#include <iostream>
//using namespace std;
//
//class Base
//{
//    int data1; // private by default and is not inheritable
//public:
//    int data2;
//    void setData();
//    int getData1();
//    int getData2();
//};
//
//void Base ::setData(void)
//{
//    data1 = 10;
//    data2 = 20;
//}
//
//int Base::getData1()
//{
//    return data1;
//}
//
//int Base::getData2()
//{
//    return data2;
//}
//
//class Derived : public Base
//{ // Class is being derived publically
//    int data3;
//
//public:
//    void process();
//    void display();
//};
//
//void Derived ::process()
//{
//    data3 = data2 * getData1();
//}
//
//void Derived ::display()
//{
//    cout << "Value of data 1 is " << getData1() << endl;
//    cout << "Value of data 2 is " << data2 << endl;
//    cout << "Value of data 3 is " << data3 << endl;
//}
//
//int main()
//{
//    Derived der;
//    der.setData();
//    der.process();
//    der.display();
//
//    return 0;
//}












// ********* Tut # 39 *********
//Protected Access Modifier in C++

//#include <iostream>
//using namespace std;
//
//class Base
//{
//protected:
//    int a;
//
//private:
//    int b;
//};
//
///*
//For a protected member:
//                        Public derivation      Private Derivation     Protected Derivation
//    1. Private members      Not Inherited          Not Inherited          Not Inherited
//    2. Protected members    Protected              Private                Protected
//    3. Public members       Public                 Private                Protected
//*/
//
//class Derived : protected Base
//{
//};
//
//int main()
//{
//    Base b;
//    Derived d;
//    // cout<<d.a; // Will not work since a is protected in both base as well as derived class
//    return 0;
//}

//Protected means restricted: A member marked as protected behaves like a private member to the outside world. This means any object created in main(), like Derived d;, cannot access d.a directly (10:45-11:07).
//Inheritance vs. External Access: While protected allows the Derived class to inherit and use the member internally (inside its own member functions), it does not grant permission for external code (like main) to touch it (12:08-12:12).
//The Role of Derivation Mode: When you write class Derived : protected Base, you are telling the compiler to take all public and protected members of Base and make them protected inside Derived. Since they are now protected in Derived, they are hidden from the outside world just as they were in the Base class (11:12-11:20, 11:58-12:03).
//In short, protected is designed to provide internal access for child classes while maintaining encapsulation (security) against unauthorized access from objects in the main program (3:03-3:06).















// ********* Tut # 40 *********
//Multilevel Inheritance Deep Dive

//#include <iostream>
//using namespace std;
//
//class Student
//{
//protected:
//    int roll_number;
//
//public:
//    void set_roll_number(int);
//    void get_roll_number(void);
//};
//
//void Student ::set_roll_number(int r)
//{
//    roll_number = r;
//}
//
//void Student ::get_roll_number()
//{
//    cout << "The roll number is " << roll_number << endl;
//}
//
//class Exam : public Student
//{
//protected:
//    float maths;
//    float physics;
//
//public:
//    void set_marks(float, float);
//    void get_marks(void);
//};
//
//void Exam ::set_marks(float m1, float m2)
//{
//    maths = m1;
//    physics = m2;
//}
//
//void Exam ::get_marks()
//{
//    cout << "The marks obtained in maths are: " << maths << endl;
//    cout << "The marks obtained in physics are: " << physics << endl;
//}
//
//class Result : public Exam
//{
//    float percentage;
//
//public:
//    void display_results()
//    {
//        get_roll_number();
//        get_marks();
//        cout << "Your result is " << (maths + physics) / 2 << "%" << endl;
//    }
//};
//
//int main()
//{
//    /*
//    Notes:
//        If we are inheriting B from A and C from B: [ A--->B--->C ]
//        1. A is the base class for B and B is the base class for C
//        2. A-->B-->C is called Inheritance Path
//    */
//    Result harry;
//    harry.set_roll_number(420);
//    harry.set_marks(94.0, 90.0);
//    harry.display_results();
//    return 0;
//}












// ********* Tut # 41 *********
//Multiple Inheritance Deep Dive 

//#include <iostream>
//using namespace std;
//
//// Syntax for inheriting in multiple inheritance
//// class DerivedC: visibility-mode base1, visibility-mode base2
//// {
////      Class body of class "DerivedC"
//// };
//
//class Base1{
//protected:
//    int base1int;
//
//public:
//    void set_base1int(int a)
//    {
//        base1int = a;
//    }
//};
//
//class Base2{
//protected:
//    int base2int;
//
//public:
//    void set_base2int(int a)
//    {
//        base2int = a;
//    }
//};
//
//class Base3{
//protected:
//    int base3int;
//
//public:
//    void set_base3int(int a)
//    {
//        base3int = a;
//    }
//};
//
//class Derived : public Base1, public Base2, public Base3
//{
//    public: 
//        void show(){
//            cout << "The value of Base1 is " << base1int<<endl;
//            cout << "The value of Base2 is " << base2int<<endl;
//            cout << "The value of Base3 is " << base3int<<endl;
//            cout << "The sum of these values is " << base1int + base2int + base3int << endl;
//        }
//};
//
///*
//The inherited derived class will look something like this:
//Data members:
//    base1int --> protected
//    base2int --> protected
//    base3int --> protected
//
//Member functions:
//    set_base1int() --> public
//    set_base2int() --> public
//    set_base3int() --> public
//    show() --> public
//*/
//
//int main()
//{
//    Derived harry;
//    harry.set_base1int(25);
//    harry.set_base2int(5);
//    harry.set_base3int(15);
//    harry.show();
//    
//    return 0;
//}











// ********* Tut # 42 *********
// Calculator and Scientific Calculator Program

//#include <iostream>
//#include <cmath>
//using namespace std;
//
///*
//Create 2 classes:
//    1. SimpleCalculator - Takes input of 2 numbers using a utility function and performs +, -, *, / and displays the results using another function.
//    2. ScientificCalculator - Takes input of 2 numbers using a utility function and performs any four scientific operation of your choice and displays the results using another function.
//
//Create another class HybridCalculator and inherit it using these 2 classes:
//    Q1. What type of Inheritance are you using?
//    Q2. Which mode of Inheritance are you using?
//    Q3. Create an object of HybridCalculator and display results of simple and scientific calculator.
//    Q4. How is code reusability implemented?
//*/
//
//class SimpleCalculator {
//    int a, b;
//
//public:
//    void getDataSimple() {
//        cout << "Enter the value of a" << endl;
//        cin >> a;
//        cout << "Enter the value of b" << endl;
//        cin >> b;
//    }
//
//    void performOperationsSimple() {
//        cout << "The value of a + b is: " << a + b << endl;
//        cout << "The value of a - b is: " << a - b << endl;
//        cout << "The value of a * b is: " << a * b << endl;
//        cout << "The value of a / b is: " << a / b << endl;
//    }
//};
//
//class ScientificCalculator {
//    int a, b;
//
//public:
//    void getDataScientific() {
//        cout << "Enter the value of a" << endl;
//        cin >> a;
//        cout << "Enter the value of b" << endl;
//        cin >> b;
//    }
//
//    void performOperationsScientific() {
//        cout << "The value of cos(a) is: " << cos(a) << endl;
//        cout << "The value of sin(a) is: " << sin(a) << endl;
//        cout << "The value of tan(a) is: " << tan(a) << endl;
//        
//        cout << "The value of cos(b) is: " << cos(b) << endl;
//        cout << "The value of sin(b) is: " << sin(b) << endl;
//        cout << "The value of tan(b) is: " << tan(b) << endl;
//    }
//};
//
//class HybridCalculator : public SimpleCalculator, public ScientificCalculator {
//    // Ans1. Multiple Inheritance
//    // Ans2. public SimpleCalculator, public ScientificCalculator
//    // Ans4. Code reusability is implemented by inheriting from existing classes instead of duplicating their code.
//};
//
//int main() {
//    HybridCalculator calc;
//    calc.getDataScientific();
//    calc.performOperationsScientific();
//    calc.getDataSimple();
//    calc.performOperationsSimple();
//
//    return 0;
//}















// ********* Tut # 43 *********
//Ambiguity Resolution in Inheritance

//Program 1: Ambiguity Resolution in Multiple Inheritance
#include <iostream>
using namespace std;

class Base1{
    public:
        void greet(){
            cout<<"How are you?"<<endl;
        }
};

class Base2{
    public:
        void greet()
        {
            cout << "Kaise ho?" << endl;
        }
};

class Derived : public Base1, public Base2{ 
   int a;
   public:
    void greet(){
        Base2 :: greet();
    }
};

int main(){
  // Ambiguity 1
     Base1 base1obj;
     Base2 base2obj;

     base1obj.greet();
     base2obj.greet();

     Derived d;
     d.greet();

    return 0;
}







//Program 2: Automatic Ambiguity Resolution (Function Overriding)
//#include <iostream>
//using namespace std;
//
//class B{
//    public:
//        void say(){
//            cout<<"Hello world"<<endl;
//        }
//};
//
//class D: public B{
//    int a;
//    // D's new say() method will override base class's say() method
//    public:
//        void say()
//        {
//            cout << "Hello my beautiful people" << endl;
//        }
//};
//
//int main(){
//    // Ambiguity 2
//    B b;
//    b.say();
//
//    D d;
//    d.say();
//
//    return 0;
//}














