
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
#include <iostream>
using namespace std;

template <class T>
class vector {
public:
    T *arr;
    int size;

    // Allocate a dynamic array of type T for the given vector size
    vector(int m) {
        size = m;
        arr = new T[size];
    }

    // Compute the dot product of *this and another vector v
    T dotProduct(vector &v) {
        T d = 0;
        for (int i = 0; i < size; i++) {
            d += this->arr[i] * v.arr[i];
        }
        return d;
    }
};

int main() {
    // Non-template motivation: an int-only vector truncates/miscomputes floating-point dot products
    vector<float> v1(3); // vector 1 with a float array
    v1.arr[0] = 1.4;
    v1.arr[1] = 3.3;
    v1.arr[2] = 0.1;

    vector<float> v2(3); // vector 2 with a float array
    v2.arr[0] = 0.1;
    v2.arr[1] = 1.9;
    v2.arr[2] = 4.1;

    float a = v1.dotProduct(v2);
    cout << a << endl;

    return 0;
}
