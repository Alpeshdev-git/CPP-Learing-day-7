#include<iostream>
using namespace std;
class Account{
    public:
      int id;
      int balance;

};

class SavingACC:public Account{
           int withdrw;
           
          public:
          SavingACC(int id,int balance,int amt)
          {
           
            this->id=id;
            this->balance=balance;
             this->withdrw=amt;
          }

          void withdraw()
          {
             try{
                if(withdrw>balance || balance<10000)
                    {
                       throw 0; 
                    }

                    cout<<"please withdraw your money "<<endl;
                    balance=balance-withdrw;
                    cout<<"balance ::"<<balance;
             }
             catch(int a)
             {
                cout<<"Exception occure:: "<<endl;
             }
          }
};
int main()
{
    SavingACC a(1,10000,1000);
    a.withdraw();
}