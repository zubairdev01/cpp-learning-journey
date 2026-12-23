#include <iostream>
#include <string>
using namespace std;

class Parking {                      
private:
    string plate;                     
protected:
    int hours;                        
public:
    Parking(string p, int h) : plate(p), hours(h) {}
    string getPlate() { return plate; }
    virtual int charge() = 0;         
    virtual void show() = 0;
    virtual ~Parking() {}
};

class BikeParking : public Parking {
public:
    BikeParking(string p, int h) : Parking(p, h) {}
    int charge() override { return hours * 20; }
    void show() override {
        cout << "Bike: " << getPlate() << ", hours: " << hours << endl;
    }
};

class CarParking : public Parking {
public:
    CarParking(string p, int h) : Parking(p, h) {}
    int charge() override { return hours * 50; }
    void show() override {
        cout << "Car: " << getPlate() << ", hours: " << hours << endl;
    }
};

int main() {
    BikeParking bike("LEB-1234", 3);
    CarParking car("LHR-4567", 2);
    Parking* list[2] = { &bike, &car };

    for (int i = 0; i < 2; i++) {
        list[i]->show();              // decided at runtime
        cout << "Charge: Rs. " << list[i]->charge() << "\n\n";
    }
    return 0;
}
