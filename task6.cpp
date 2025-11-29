#include <iostream>
#include <string>
using namespace std;

// Parent class
class Staff {
protected:
    string name;
    string id;

public:
    Staff(string staffName, string staffId) {
        name = staffName;
        id = staffId;
    }
    
    void displayInfo() {
        cout << "Name: " << name << ", ID: " << id << endl;
    }
};

// Child class Professor
class Professor : public Staff {
private:
    string researchArea;

public:
    Professor(string name, string id, string area) 
        : Staff(name, id) {
        researchArea = area;
    }
    
    void describeRole() {
        displayInfo();
        cout << "My research area is " << researchArea << endl;
    }
};

// Child class Lecturer
class Lecturer : public Staff {
private:
    string courseName;

public:
    Lecturer(string name, string id, string course) 
        : Staff(name, id) {
        courseName = course;
    }
    
    void describeRole() {
        displayInfo();
        cout << "I teach " << courseName << endl;
    }
};

int main() {
    // Creating Professor object
    Professor prof1("Dr. Smith", "P001", "Artificial Intelligence");
    cout << "Professor Details:" << endl;
    prof1.describeRole();
    
    cout << "\n-------------------\n" << endl;
    
    // Creating Lecturer object
    Lecturer lect1("Ms. Johnson", "L001", "Computer Networks");
    cout << "Lecturer Details:" << endl;
    lect1.describeRole();
    
    return 0;
}