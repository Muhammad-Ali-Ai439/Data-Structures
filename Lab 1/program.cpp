#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Person {
private:
    string name;
    int age;
    string cnic;
public:
    Person(string n, int a, string c) {
        name = n;
        age = a;
        cnic = c;
    }
    string getName() { return name; }
    int getAge() { return age; }
    string getCnic() { return cnic; }
    void displayInfo() {
        cout << "Name : " << name << endl;
        cout << "Age : " << age << endl;
        cout << "CNIC : " << cnic << endl;
    }
};

class Student {
private:
    string name;
    int age;
    string cnic;
    string rollNumber;
    double cgpa;
    int semester;
public:
    Student(string n, int a, string c, string r, double g, int s) {
        name = n;
        age = a;
        cnic = c;
        rollNumber = r;
        cgpa = g;
        semester = s;
    }
    string getName() { return name; }
    int getAge() { return age; }
    string getCnic() { return cnic; }
    string getRollNumber() { return rollNumber; }
    double getCgpa() { return cgpa; }
    int getSemester() { return semester; }

    string calculateGrade() {
        if (cgpa >= 3.5) return "A";
        else if (cgpa >= 3.0) return "B";
        else if (cgpa >= 2.5) return "C";
        else if (cgpa >= 2.0) return "D";
        else return "F";
    }
    void displayInfo() {
        cout << "Name : " << name << endl;
        cout << "Age : " << age << endl;
        cout << "CNIC : " << cnic << endl;
        cout << "Roll Number : " << rollNumber << endl;
        cout << fixed << setprecision(2) << "CGPA : " << cgpa << endl;
        cout << "Semester : " << semester << endl;
    }
};

class Faculty {
private:
    string name;
    int age;
    string cnic;
    string employeeId;
    double monthlySalary;
    string department;
public:
    Faculty(string n, int a, string c, string id, double sal, string dept) {
        name = n;
        age = a;
        cnic = c;
        employeeId = id;
        monthlySalary = sal;
        department = dept;
    }
    string getName() { return name; }
    int getAge() { return age; }
    string getCnic() { return cnic; }
    string getEmployeeId() { return employeeId; }
    double getMonthlySalary() { return monthlySalary; }
    string getDepartment() { return department; }

    double calculateAnnualSalary() { return monthlySalary * 12; }

    void displayInfo() {
        cout << "Name : " << name << endl;
        cout << "Age : " << age << endl;
        cout << "CNIC : " << cnic << endl;
        cout << "Employee ID : " << employeeId << endl;
        cout << "Department : " << department << endl;
        cout << fixed << setprecision(0) << "Monthly Salary : " << monthlySalary << endl;
    }
};

int main() {
    Student students[2] = {
        Student("Ali Raza", 20, "35202-1234567-1", "BSCS-2024-001", 3.75, 3),
        Student("Fatima Noor", 21, "35202-7654321-2", "BSCS-2024-002", 3.20, 3)
    };
    Faculty faculty[2] = {
        Faculty("Dr. Ahmed Khan", 45, "35202-1111111-3", "EMP-101", 150000, "Computer Science"),
        Faculty("Ms. Sana Malik", 38, "35202-2222222-4", "EMP-102", 120000, "Software Engineering")
    };

    cout << "========== RIPHAH UNIVERSITY MANAGEMENT SYSTEM ==========" << endl;

    double total = 0;
    int topStudents = 0;

    for (int i = 0; i < 2; i++) {
        cout << "--- Student " << i + 1 << " ---" << endl;
        students[i].displayInfo();
        string grade = students[i].calculateGrade();
        cout << "Letter Grade : " << grade << endl;
        total = total + students[i].getCgpa();

        // switch statement
        switch (grade[0]) {
            case 'A':
                topStudents++;
                break;
            default:
                break;
        }
    }

    for (int i = 0; i < 2; i++) {
        cout << "--- Faculty " << i + 1 << " ---" << endl;
        faculty[i].displayInfo();
        cout << "Annual Salary : " << faculty[i].calculateAnnualSalary() << endl;
    }

    cout << "==========================================================" << endl;
    cout << "Total Students : 2" << endl;
    cout << "Average CGPA : " << setprecision(2) << total / 2 << endl;
    cout << "Total Faculty : 2" << endl;
    cout << "==========================================================" << endl;
    return 0;
}
