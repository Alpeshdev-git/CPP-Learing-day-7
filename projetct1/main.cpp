#include<iostream>
using namespace std;
 class Employee{
    int id;
    string name;
    float salary;

    public:
    //  Employee(int id,string name,float salary)
    //  {
    //     this->id=id;
    //     this->name=name;
    //     this->salary=salary;
    //  }
     void accept()
     {
        cout<<"Enter the id "<<endl;
        cin>>id;
        cout<<"Enter the Name "<<endl;
        cin>>name;
        cout<<"Enter the salary "<<endl;
        cin>>salary;
       
     }
     void display()
     {
         try
        {
           if(id<0 || name=="" || salary<=0)
           {
             throw 0;
           }
        cout<<"Id is "<<id<<endl;
        cout<<"name is "<<name<<endl;
        cout<<"salary is "<<salary<<endl;
        }
        catch(int a)
        {
            cout<<"Exception occur::"<<endl;
        }
        
     }
 };
 int main()
 {
       Employee e;
       e.accept();
       e.display();
 }