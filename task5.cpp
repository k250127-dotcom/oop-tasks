#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    double salary;

public:
    // Setter
    void setName(string empName) {
        name = empName;
    }
    
    void setSalary(double empSalary) {
        if(empSalary >= 0) { 
            salary = empSalary;
        } else {
            salary = 0;
        }
    }
    
    // Getter methods
    string getName() {
        return name;
    }
    
    double getSalary() {
        return salary;
    }
};

int main() {
    Employee emp1;
    
    // Using setters to set values
    emp1.setName("John Doe");
    emp1.setSalary(50000);
    
    // Using getters to access values
    cout << "Employee Name: " << emp1.getName() << endl;
    cout << "Employee Salary: $" << emp1.getSalary() << endl;
    
    return 0;
}