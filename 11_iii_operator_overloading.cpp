#include<iostream>
using namespace std;

class A {

    public:
    int a, b;

    void operator/ (A &obj) {
        cout << obj.a << "  " << obj.b << endl;

    }
};

int main() {
    A a1;
    a1.a = 4;
    a1.b = 3;

    a1/a1;
    

    return 0;
}