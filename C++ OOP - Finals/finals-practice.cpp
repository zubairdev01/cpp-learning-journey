//Easy: create Calculator<T> with add, subtract, multiply and divide. Test with int and float, and handle division by zero.

#include<iostream >
#include <stdexcept>
using namespace std;

template <class T>
class Calculator {
	
	public:
		T add(T a, T b) {
			return a + b;
		}
		T subtract (T a, T b) {
			return a - b;
		}
		T multiply (T a, T b) {
			return a * b;
		}
		
		T divide (T a, T b) {
			if (b == 0) {
				throw runtime_error("can't divide by zero");
		}
			return a / b;
			
		}
};
		
int main() {
	// with int
	Calculator<int> intCalc;
	cout<< "Addition" << intCalc.add(10,5) << endl;
	cout << "Sutract" << intCalc.subtract(10,5) << endl;
	cout << "Multiply" << intCalc.multiply(10,5) << endl;
	
	try {
		cout << "Divide" << intCalc.divide(10,0) << endl;
	}
	catch(runtime_error &e){
		cout<< "Error" << e.what() << endl;
	}
	
	cout << endl;
	
//	with float
	Calculator<float> floatCalc;
	cout<< "Addition" << floatCalc.add(2.2,5.1) << endl;
	cout << "Sutract" << floatCalc.subtract(2.2,5.1) << endl;
	cout << "Multiply" << floatCalc.multiply(2.2,5.1) << endl;
	cout << "Divide" << floatCalc.divide(2.2,5.1) << endl;
	
	return 0;
}













//Medium: create Student<TId = int, TMarks = float> with a name, ID and marks. Use it once with defaults and once with a string ID such as your VU format.
//Hard: create Queue<T = int> using a dynamic array, with enqueue, dequeue, isFull, isEmpty and a destructor. Make it circular so freed slots get reused
