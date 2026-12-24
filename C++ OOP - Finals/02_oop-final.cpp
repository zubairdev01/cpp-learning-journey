
// Syntax for Templates
//template <class T>
//class vector {
//    T* arr;
//
//public:
//    vector(T* ar) {
//        // code
//    }
//    // & many other methods
//};
//
//// T can be int, float, char etc...
//int main() {
//    // Instantiate vector<int>, vector<float>, vector<char>, etc.
//    return 0;
//}

//Template as a class blueprint: template <class T> parameterizes vector so a single definition can generate concrete classes for int, float, char, or other types [
//Generic member & constructor: T* arr; and vector(T* ar) stand in for the underlying buffer and initialization logic before adding container methods [
//Follows DRY: Avoids duplicating separate vector_int, vector_float, and vector_char classes [














//Writing our First C++ Template
// Before: Hard-Coded int Class
//#include <iostream>
//using namespace std;
//
//class vector {
//public:
//    int *arr;
//    int size;
//
//    // Fixed to int: cannot reuse this exact class for float or double without truncation/errors
//    vector(int m) {
//        size = m;
//        arr = new int[size];
//    }
//
//    int dotProduct(vector &v) {
//        int d = 0;
//        for (int i = 0; i < size; i++) {
//            d += this->arr[i] * v.arr[i];
//        }
//        return d;
//    }
//};
//
//int main() {
//    vector v1(3);
//    v1.arr[0] = 4;
//    v1.arr[1] = 3;
//    v1.arr[2] = 1;
//
//    vector v2(3);
//    v2.arr[0] = 1;
//    v2.arr[1] = 0;
//    v2.arr[2] = 1;
//
//    int a = v1.dotProduct(v2);
//    cout << a << endl;
//    return 0;
//}




// After: Parameterized   template <class T>
//#include <iostream>
//using namespace std;
//
//template <class T>
//class vector {
//public:
//    T *arr;
//    int size;
//
//    // Allocate a dynamic array of type T for the given vector size
//    vector(int m) {
//        size = m;
//        arr = new T[size];
//    }
//
//    // Compute the dot product of *this and another vector v
//    T dotProduct(vector &v) {
//        T d = 0;
//        for (int i = 0; i < size; i++) {
//            d += this->arr[i] * v.arr[i];
//        }
//        return d;
//    }
//};
//
//int main() {
//    // Non-template motivation: an int-only vector truncates/miscomputes floating-point dot products
//    vector<float> v1(3); // vector 1 with a float array
//    v1.arr[0] = 1.4;
//    v1.arr[1] = 3.3;
//    v1.arr[2] = 0.1;
//
//    vector<float> v2(3); // vector 2 with a float array
//    v2.arr[0] = 0.1;
//    v2.arr[1] = 1.9;
//    v2.arr[2] = 4.1;
//
//    float a = v1.dotProduct(v2);
//    cout << a << endl;
//
//    return 0;
//}

















//C++ Templates: Templates with Multiple Parameters
//#include <iostream>
//using namespace std;
//
///*
//CLASS TEMPLATES WITH MULTIPLE PARAMETERS (COMMA SEPARATED):
//template<class T1, class T2>
//class nameOfClass{
//    // body
//}
//*/
//template <class T1, class T2>
//class myClass {
//public:
//    T1 data1;
//    T2 data2;
//
//    // Constructor accepts generic arguments matching T1 and T2
//    myClass(T1 a, T2 b) {
//        data1 = a;
//        data2 = b;
//    }
//
//    // Prints both members on separate lines
//    void display() {
//        cout << this->data1 << endl << this->data2 << endl;
//    }
//};
//
//int main() {
//    // Bind T1 to char and T2 to float at compile time
//    myClass<char, float> obj('c', 1.8);
//    obj.display();
//
//    // Example variations discussed in the tutorial:
//    // myClass<int, char> obj(1, 'c');
//    // myClass<int, float> obj(1, 1.8);
//
//    return 0;
//}
//Core Logic & Concepts
//Comma-separated type parameters: A class template can take one, two, or more parameters (template <class T1, class T2>) so different data members don't have to share the same type [
//Compile-time substitution: When instantiating myClass<char, float> obj('c', 1.8), the compiler replaces every T1 with char and every T2 with float to generate that concrete specialization [
//
//Member & constructor alignment: data1, data2, and the constructor parameters T1 a, T2 b automatically adapt to the supplied types—including user-defined classes [
//Avoids combinatorial bloat: Instead of writing separate classes for (int, char), (int, float), (char, float), and so on, one template covers all combinations [


















//Class Templates with Default Parameters 
//#include <iostream>
//using namespace std;
//
//// Class template with default type parameters (mirroring default function arguments)
//template <class T1 = int, class T2 = float, class T3 = char>
//class Harry {
//public:
//    T1 a;
//    T2 b;
//    T3 c;
//
//    Harry(T1 x, T2 y, T3 z) {
//        a = x;
//        b = y;
//        c = z;
//    }
//
//    void display() {
//        cout << "The value of a is " << a << endl;
//        cout << "The value of b is " << b << endl;
//        cout << "The value of c is " << c << endl;
//    }
//};
//
//int main() {
//    // Uses defaults: T1 = int, T2 = float, T3 = char
//    Harry<> h(4, 6.4, 'c');
//    h.display();
//
//    cout << endl;
//
//    // Overrides defaults: T1 = float, T2 = char, T3 = char
//    Harry<float, char, char> g(1.4, 'o', 'c');
//    g.display();
//
//    return 0;
//}
//Logic & Key Takeaways
//Default template arguments: Just like default function parameters, you can assign fallback types (T1 = int, T2 = float, T3 = char) in the template header [
//
//Empty angle brackets (Harry<>): You still write <> when instantiating with all defaults, telling the compiler to use the declared fallback types [
//Selective overriding: Supplying explicit types in Harry<float, char, char> overrides the defaults for that specialization [
//
//Type compatibility matters: Constructor arguments should match the active template types so values are not implicitly narrowed or misbehaving [















//C++ Function Templates & Function Templates with Parameters
//#include<iostream>
//#include <cstdio>
//using namespace std;
//
///*
//// Non-template motivation: separate overloads for (int, int) and (float, int)
//float funcAverage(int a, int b) {
//    float avg = (a + b) / 2.0;
//    return avg;
//}
//
//float funcAverage2(int a, float b) {
//    float avg = (a + b) / 2.0;
//    return avg;
//}
//*/
//
//// Function template with multiple type parameters
//template <class T1, class T2>
//float funcAverage(T1 a, T2 b) {
//	float avg = (a + b) / 2.0;
//	return avg;
//}
//
//// Function template with a single type parameter and reference arguments
//template <class T>
//void swapp (T &a, T &b) {
//	T temp = a;
//	a = b;
//	b = temp;
//}
//
//int main() {
//	float a;
//	a = funcAverage(5, 2);
//	printf("The average of these numbers is %3f\n", a);
//	
//	int x = 5, y = 7;
//	// Named `swapp` instead of `swap` to avoid colliding with std::swap
//	swapp(x, y);
//	cout << x << endl << y << endl;
//	
//	return 0;
//}

//Logic & Key Takeaways
//Replacing repetitive overloads: Instead of writing separate functions like funcAverage and funcAverage2 for every parameter-type pair, a function template lets one definition serve multiple combinations [
//
//Floating-point division in avg: Dividing by 2.0 (rather than integer 2) preserves the fractional average before returning float [
//Pass-by-reference in swapp: Using T &a, T &b mutates the caller's original variables (x and y) in place via a temporary T temp [
//Namespace collision note: He renames the function to swapp because swap already exists in the standard namespace [















//Member Function Templates & Overloading Template Functions

// Part - 1 ; Member function Template (Out-of-Class Defination)
//#include <iostream>
//using namespace std;
//
//template <class T>
//class Harry {
//public:
//    T data;
//
//    Harry(T a) {
//        data = a;
//    }
//
//    // Declaration inside the class template
//    void display();
//};
//
//// Out-of-class member function definition using scope resolution (::)
//template <class T>
//void Harry<T>::display() {
//    cout << data << endl;
//}
//
//int main() {
//    Harry<int> h(5);
//    cout << h.data << endl;
//    h.display();
//
//    Harry<float> f(5.7);
//    f.display();
//
//    Harry<char> c('c');
//    c.display();
//
//    return 0;
//}




// Part - 2 ; Overloading Template Functions
#include <iostream>
using namespace std;

// Non-template overload
void func(int a) {
    cout << "I am first func() " << a << endl;
}

// Template overload
template <class T>
void func(T a) {
    cout << "I am templatised func() " << a << endl;
}

// Separate template function used when testing fallback in the video
template <class T>
void func1(T a) {
    cout << "I am templatised func1() " << a << endl;
}

int main() {
    // Exact match: non-template func(int) takes highest priority over template func<int>
    func(4);

    // No non-template func(float), so template func<float> is instantiated
    func(4.5);

    // Uses the template function directly
    func1(4);

    return 0;
}
