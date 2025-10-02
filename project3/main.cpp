
#include<iostream>
#include<string>

using namespace std;

class person {
protected:
    string name;
    int dob;

public:
    
    person(string name, int dob)  {
        this->name;
        this->dob;
    }

   
    virtual void display() {
        cout << "Name: " << name << ", DOB: " << dob << endl;
    }
};


class Student : public virtual person {
protected:
    int roll;
    string course;

public:
   
    Student(string name, int dob, int roll, string course) : 
        person(name, dob), 
        roll(roll), 
        course(course) {}

    void display() override {
        person::display();
        cout << "Roll: " << roll << ", Course: " << course << endl;
    }
};

class Employee : public virtual person {
protected:
    int empid;
    float salary;

public:
   
    Employee(string name, int dob, int empid, float salary) : 
        person(name, dob), 
        empid(empid), 
        salary(salary) {}

    void display(){
        person::display();
        cout << "Employee ID: " << empid << ", Salary: " << salary << endl;
    }
};


class Researcher : public Student, public Employee {
private:
    string subject;

public:
   
    Researcher(string name, int dob, int roll, string course, int empid, float salary, string subject) :
        
        Student(name, dob, roll, course),
        Employee(name, dob, empid, salary),
        person(name, dob),
        subject(subject) {}

    void display() {
    
        Student::display(); 
        cout << "Employee ID: " << empid << ", Salary: " << salary << endl; 
        cout << "Research Subject: " << subject << endl;
    }
};

int main() {
    
    Researcher res("Alpesh", 2003, 101, "Computer-Science", 5001, 75000.0, "Software Engineer");

    res.display();

    return 0;
}