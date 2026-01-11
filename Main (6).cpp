#include <iostream>
#include <string>

using namespace std;

class bankaccount {
private:
    string name;
    double bal;

public:
    // Constructor name bhi class name jesa hona chahiye
    bankaccount(string n, double b) {
        // Assignments pehle kar di hain
        name = n;
        bal = b;

        cout << "Constructor called for: " << name << endl;

        if (bal < 0) {
            throw string("Error: Balance cannot be negative.");
        }
        
        cout << "Account created. Balance: " << bal << endl;
    }

    // Destructor
    ~bankaccount() {
        cout << "Destructor called for: " << name << endl;
    }

    void withdraw(double amount) {
        cout << "Withdrawing: " << amount << endl;
        if (amount > bal) {
            throw string("Error: Not enough balance.");
        }
        bal = bal - amount;
        cout << "Remaining Balance: " << bal << endl;
    }
};

int main() {
    // Class name yahan bhi change kiya hai
    bankaccount* acc = NULL;

    cout << "--- Test 1 ---" << endl;
    try {
        acc = new bankaccount("Unknown", -500);
    }
    catch (string msg) {
        cout << "Exception Caught: " << msg << endl;
    }

    cout << endl;

    cout << "--- Test 2 ---" << endl;
    try {
        acc = new bankaccount("Habiba", 2000);
        acc->withdraw(5000);
        delete acc;
    }
    catch (string msg) {
        cout << "Exception Caught: " << msg << endl;
        if (acc != NULL) {
            delete acc;
            acc = NULL;
        }
    }

    return 0;
}