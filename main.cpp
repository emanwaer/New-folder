#include <iostream>
#include <string>
using namespace std;

// 1. Base Class (Metal)
class Metal {
public:
    string type;

    Metal(string t) : type(t) {}

    virtual void identify() {
        cout << "This is a basic metal: " << type << endl;
    }
};

// 2. Derived Class (Inheritance)
class PreciousMetal : public Metal {
public:
    PreciousMetal(string t) : Metal(t) {}

    void identify() override {
        cout << "Alert! Precious metal detected: " << type << " (Value is high!)" << endl;
    }
};

// 3. Scanner Class (Eman's Part)
class Scanner {
public:
    void scan(Metal* m) {
        cout << "Scanner is working..." << endl;
        m->identify(); 
    }
};

int main() {
    Scanner myScanner;

    Metal iron("Iron");
    PreciousMetal gold("Gold");

    cout << "--- First Scan ---" << endl;
    myScanner.scan(&iron);

    cout << "\n--- Second Scan ---" << endl;
    myScanner.scan(&gold);

    return 0;
}