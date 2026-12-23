// **************  Advance OOP Homework  ***************

//Homework   37 - 40
//
//Level 1 (basic): Create Animal with a name and a speak() method. Derive Dog publicly and call both from main().
//
//Level 2 (easy): Create Shape with a protected width and height. Derive Rectangle with an area() method that uses them.
//
//Level 3 (easy-medium): Create Person (name, age) and Teacher (subject, salary). Use constructors so Teacher forwards name and age to Person. Add a display() method.
//
//Level 4 (medium): Build a Base class with one public, one protected and one private member. Derive three classes (public, protected and private). In each, print what is accessible, and put the failing lines in comments with a note on why they fail.
//
//Level 5 (hard): Build the multilevel chain Person ? Employee ? Manager. Employee stores a salary and Manager adds a bonus. Add a totalPay() method and a menu loop that reads several managers from user input.
//
//Level 6 (challenge, hard): Model a library: Item ? Book ? TextBook. Give each level its own data, forward constructors correctly, and add display() at every level. TextBook::display() should call the parent’s version first.








//Homework  41 - 45

//Level 1 (easy): Create Teacher and Researcher, each with one protected int and a setter. Derive Professor publicly from both and print the sum of the two values.
//
//Level 2 (easy-medium): Make two base classes that both define display(). In the derived class, call both versions with ::. Then call one specific version from main().
//
//Level 4 (medium): Build a UnitConverter that inherits from TemperatureConverter (°C ? °F) and LengthConverter (km ? miles). Add a menu loop with cin, and reject invalid choices.
//
//Level 6 (hard challenge): Model a diamond: Account (account number, balance) is a virtual base for SavingsAccount (interest rate) and CurrentAccount (overdraft limit). PremiumAccount inherits from both. Forward the constructors correctly, and add applyInterest() and a withdraw() that respects the overdraft










//Homework  50 - 53 (Pointers)

//Level 1 (easy): Allocate one float and an array of 5 ints with new. Fill the array with squares (1, 4, 9, 16, 25), print everything, then free both correctly.
//
//Level 2 (easy): Create a Student class (roll number, marks) with setData() and show(). Allocate one object with new, use only ->, then delete it.
//
//Level 3 (medium): Create an Employee class (id, salary). Read n from the user and allocate n employees with new[]. Fill them with cin, print them with a travelling pointer, and find the highest salary. Keep a separate start pointer so delete[] works.
//
//Level 5 (hard): Build a Calculator class whose add, subtract and multiply return Calculator& for chaining. Add result() and reset(). Test it on a stack object and on a heap object. Also print this inside one method and prove it equals the object's address.
//
//Level 6 (hard challenge): Build a StudentList class that holds a dynamic array of Student objects (capacity and count). Write add() so that when the array is full, it allocates a bigger array, copies the objects, frees the old one, and continues. Test it with 10 additions starting at capacity 2.









// Solved Program 2: copy constructor + friend function + pass by value
//#include <iostream>
//using namespace std;
//
//class Rectangle {
//    int length, width;
//
//public:
//    Rectangle() {                                 // default constructor
//        length = 1;
//        width = 1;
//    }
//
//    Rectangle(int l, int w) {                     // parameterized constructor
//        length = l;
//        width = w;
//    }
//
//    Rectangle(const Rectangle& r) {               // copy constructor
//        cout << "  [copy constructor called]" << endl;
//        length = r.length;
//        width = r.width;
//    }
//
//    int area() {
//        return length * width;
//    }
//
//    // friend: a normal function that may read my private data
//    friend bool isLarger(const Rectangle& a, const Rectangle& b);
//};
//
//bool isLarger(const Rectangle& a, const Rectangle& b) {
//    return (a.length * a.width) > (b.length * b.width);
//}
//
//void describe(Rectangle r) {                      // object passed BY VALUE
//    cout << "  describe(): area is " << r.area() << endl;
//}
//
//int main() {
//    Rectangle r1(4, 5);
//
//    cout << "1) Rectangle r2(r1);" << endl;
//    Rectangle r2(r1);                             // new object from r1
//
//    cout << "2) Rectangle r3 = r1;" << endl;
//    Rectangle r3 = r1;                            // new object from r1
//
//    cout << "3) r4 = r1;  (r4 already exists)" << endl;
//    Rectangle r4;
//    r4 = r1;                                      // assignment, no copy constructor
//
//    cout << "4) describe(r1);  (pass by value)" << endl;
//    describe(r1);                                 // parameter r is a copy of r1
//
//    cout << "5) isLarger(r1, small);  (const reference, no copy)" << endl;
//    Rectangle small(2, 3);
//    if (isLarger(r1, small))
//        cout << "  r1 is larger than small" << endl;
//
//    return 0;
//}







//1. Easy: Book. A Book class with a title (string) and pages. Write a default constructor (title "Unknown", pages 0) and a parameterized one. Create 3 books (one default, two with values) and call display() on each.
//
//#include<iostream>
//#include<string>
//using namespace std;
//
//class Book{
//	string title;
//	int pages;
//	
//	public:
//		Book(){
//			title = "Unknown";
//			pages = 0;
//		};
//		Book(string t, int p){
//			title = t;
//			pages = p;
//		};
//		
//		
//		
//		void display(){
//			cout << "The title of the book is " << title <<" and pages are "<< pages << endl;
//		}
//		
//};
//int main(){
//	Book b1;
//	Book b2("Alif", 300);
//	Book b3("Joy", 500);
//	
//	
//	b1.display();
//	b2.display();
//	b3.display();
//	
//	return 0;
//}











//2. Easy to medium: Account. Account(int b = 0) using a default argument, 
//a static totalAccounts, a destructor that decrements it, and a static showTotal().
// In main, create 2 accounts, then 1 more inside a block. Print the total inside 
// the block and after it.

//#include<iostream>
//using namespace std;
//
//class Account{
//	int account;
//				static int totalAccounts;
//
//	public:
//		Account(int b = 0){
//			account = b;
//			totalAccounts++;
//		}
//		~Account(){
//			
//			totalAccounts--;
//		}
//		
//		static void showTotal(){
//			cout << totalAccounts << endl;
//		}
//		void display(){
//			cout<< account << endl;
//		};
//};
//	int Account::totalAccounts = 0;
//
//
//int main(){
//	cout << "The main block" << endl;
//	Account a1, a2;
//	Account::showTotal();
//		{
//						cout << "This is inside the block"<<endl;
//
//			Account a3;
//			Account::showTotal();
//		}
//	cout << "back to main " <<endl;
//	Account::showTotal();
//	return 0;
//}














//3. Medium: Box. Box(int l = 1, int w = 1, int h = 1) and a friend function int
// biggerVolume(Box a, Box b) that returns the larger of the two volumes. Test with 
// Box(2,3,4) and Box(1,1,1), which should print 24, and also with Box() alone.

//#include<iostream>
//using namespace std;
//
//class Box {
//	int length, width, height;
//	public:
//		Box(int l=1, int w=1, int h=1) {
//			length = l;
//			width = w;
//			height = h;
//		}
//		
//	friend int biggerVolume(Box a, Box b);
//};
//			
//int biggerVolume(Box a, Box b) {
//	int vol1= a.length * a.width * a.height;
//	int vol2 = 	b.length * b.width * b.height;
//	
//	if(vol1>vol2) {
//		return vol1;
//	}	else {
//		return vol2;
//	}
//};
//int main() {
//	Box b1(2,3,4);
//	Box b2(1,1,1);
//	Box b3;
//	
//	cout<< "Bigger Volume : " << biggerVolume(b1, b2) << endl;
//	cout<< "Volume of default Box : " << biggerVolume(b3, b3) << endl;
//
//	return 0;
//	
//}









//4. Hard: predict the output. A class Item with an id, a constructor, a copy
// constructor and a destructor, each printing a message. In main: Item a(1); 
// Item b = a; Item c(2); c = a; show(a); where void show(Item i) takes its parameter
//  by value. Before running it, write the expected output on paper, including every 
//  destructor. Then run it and compare.

//Hint for number 4: ask "is this object born on this line?" for each statement, and 
//remember that i inside show() is destroyed when show() ends.

#include<iostream>
using namespace std;
















//1. Easy: visibility modes. A Base class with one public, one protected and one
//private data member. Derive Derived publicly. Write a Derived function that prints
//the public and protected members. In main, try to access each of the three members. First predict on paper which lines are errors, then uncomment them one by one to check.

//#include<iostream>
//#include<string>
//using namespace std;
//
//class Employee{
//	int id;
//	protected:
//		string name;
//	public:
//		
//		float salary;
//		
//	Employee(){
//		id = 0;
//		name = "Unknown";
//		salary = 0;
//	}
//		
//	Employee(int i,string n, float s) {
//		id = i;
//		name = n;
//		salary = s;
//		
//	}
//	int getId() {
//		return id;
//	}
//};
//
//class Role : public Employee{
//	string role;
//	public:
//		Role(int i, string n, float s) : Employee(i, n,s){
//			role= " Developer";
//		}
//				
//		
//		void getData(){
//			cout<<"Employee Name is" << name << "and salary is "<< salary<< endl;
//			cout << "Employee Id is " << getId() << endl;
//		}
//		
//};
//
//int main(){
//	Role r(101, "Ali", 3400000);
//	
//	cout << "--- Inside Derived Class ---" << endl;
//    r.getData();
//
//    cout << "\n--- Inside Main Function ---" << endl;
//
//    // Public member: accessible
//    cout << "Salary: " << r.salary << endl;
//}






//2. Medium: multilevel. Employee stores a basic salary (protected), Manager : public
// Employee adds a bonus, and Director : public Manager adds an allowance. Each class
//  has a setter. Director has a function printing total pay = basic + bonus +
//   allowance. Create a Director and set all three values.

//#include<iostream>
//using namespace std;
//
//class Employee{
//	protected:
//		float basic_salary;
//	public:
//		
//	void set_basic_salary(float s){
//		basic_salary = s;
//	}
//	
//	void get_basic_salary() {
//		cout<< "Employee Salary is " << basic_salary << endl;
//	}
//};
//
//class Manager : public Employee{
//	protected:
//	float bonus;
//	public:
//	void set_bonus(float b){
//		bonus = b;
//	}
//	
//	void get_bonus() {
//		cout<< "Employee Bonus is " << bonus << endl;
//	}
//};
//
//class Director: public Manager{
//	float allowance;
//	
//	public: 
//	void set_allowance(float a){
//	
//	allowance = a; 
//	};
//	
//		void display_total_pay() {
//			get_basic_salary();
//			get_bonus();
//			
//			cout<< "Allowance" << allowance<< endl;
//			cout<< "Total pay" << basic_salary + bonus + allowance << endl;
//		}
//};
//
//int main(){
//	Director Zubair;
//	Zubair.set_basic_salary(35000);
//	Zubair.set_bonus(20000);
//	Zubair.set_allowance(15000);
//	
//	
//	Zubair.display_total_pay();
//	
//	return 0;
//}



#include <iostream>
using namespace std;

class Exam {
public:
    static int paper;                       // ONE copy shared by every Exam object
    Exam(int p) { paper = p; }              // each new object overwrites the shared value
    static void show() { cout << paper << " "; }
};

int Exam::paper = 0;                        // correct syntax: ClassName::member

int main() {
    // Scenario 1: print after each object is created
    Exam::show();                           // 0
    Exam E1(10);  Exam::show();             // 10
    Exam E2(20);  Exam::show();             // 20
    Exam E3(30);  Exam::show();             // 30
    cout << endl;                           // output: 0 10 20 30

    // Scenario 2: create all three first, then print through each object
    Exam A(10), B(20), C(30);
    cout << A.paper << " " << B.paper << " " << C.paper << endl;   // output: 30 30 30
    return 0;
}






//3. Medium to hard: ambiguity. Teacher and Researcher each have display() printing
// their role. Professor inherits from both. Write Professor::display() calling both 
// versions. Then delete it and make main print both roles using only professor.
// Teacher::display() and professor.Researcher::display().



