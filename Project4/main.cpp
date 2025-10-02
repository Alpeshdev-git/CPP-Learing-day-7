
#include<iostream>
#include<string>
using namespace std;
class Account {
protected:
    int balance;
    int withdraw;

public:
 
    Account(int bal, int w) : balance(bal), withdraw(w) {}
    virtual void display() = 0;
    virtual ~Account() {}
};

class Recurring : public Account {
private:
    int recbal;

public:
  
    Recurring(int balance, int withdraw, int recbal) : Account(balance, withdraw), recbal(recbal) {}
 
    void display() override {
        cout << "Recurring Account Details" << endl;
        cout << "Main Balance: " << balance << endl;
        cout << "Monthly installment: " << recbal << endl;
        cout << "Last Withdrawal: " << withdraw << endl;
        cout <<  endl;
    }
    
    int getInstallation(int amt) {
        return amt;
    }
};
class Saving : public Account {
private:
    int savebal;

public:
    Saving(int balance, int withdraw, int savebal) : Account(balance, withdraw), savebal(savebal) {}

    void display() override {
        cout << "Saving Account Details " << endl;
        cout << "Main Balance: " << balance << endl;
        cout << "Savings Balance: " << savebal << endl;
        cout << "Last Withdrawal: " << withdraw << endl;
        cout<< endl;
    }

    int getInterest(int interest) {
        return interest;
    }
};
int main() {
    
    Account* accounts[3];

    accounts[0] = new Saving(1500, 100, 500);
    accounts[1] = new Recurring(12000, 500, 1000);
    accounts[2] = new Saving(25000, 2000, 15000);

    for (int i = 0; i < 3; ++i) {

        accounts[i]->display();
    } 
    for (int i = 0; i < 3; ++i) {
        delete accounts[i];
    }
    return 0;
}
