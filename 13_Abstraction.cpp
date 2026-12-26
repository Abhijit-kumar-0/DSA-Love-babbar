#include<iostream>
using namespace std;

class temp {

    private:
    void account() {
        cout << " Amount: $10" << endl;
    }

    public:
    void pin(int x) {
        if(x = 123) {
            account();
        }
    }
};

int main() {
    temp t1;
    t1.pin(1234);

    return 0;    
}