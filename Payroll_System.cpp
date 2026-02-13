/*
This is a simple Payroll System implemented in C++. 
The system manages employee records, calculates salaries based on hours worked, and generates pay slips.
The idea of this project is to reinforce data abstraction and encapsulation while also implementing inheritance and polymorphism.

To compile: g++ -std=c++17 Payroll_System.cpp -o Payroll_System
To run: ./Payroll_System

Author: Zane Francis
*/
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <memory>

using namespace std;

// Base class for Employees
class Employee {
    protected:
        string name;
        int id;
    public:
        // Constructor
        Employee(string empName, int empId) : name(empName), id(empId) {}
        // Pure virtual function for salary calculation
        virtual double calculateSalary(int hoursWorked) = 0;
        virtual void generatePaySlip(int hoursWorked) {
            double salary = calculateSalary(hoursWorked);
            cout << "Pay Slip for " << name << " (ID: " << id << ")\n";
            cout << "Hours Worked: " << hoursWorked << "\n";
            cout << fixed << setprecision(2);
            cout << "Total Salary: $" << salary << "\n\n";
        }
        virtual ~Employee() {}
};

// Derived class for Full-Time Employees
class FullTimeEmployee : public Employee {
    private:
        double monthlySalary;

    public:
        FullTimeEmployee(string empName, int empId, double salary)
            : Employee(empName, empId), monthlySalary(salary) {}
            double calculateSalary(int hoursWorked) override {
                return monthlySalary;
            }
};

// Derived class for Part-Time Employees
class PartTimeEmployee : public Employee {
    private:
        double hourlyRate;
    
    public:
        PartTimeEmployee(string empName, int empId, double rate)
            : Employee(empName, empId), hourlyRate(rate){}
            double calculateSalary(int hoursWorked) override {
                return hourlyRate * hoursWorked;
            }
};

int main() {

    cout << "\n=== Payroll System ===\n\n";


    vector<shared_ptr<Employee>> employees;

    // Add some employees
    employees.push_back(make_shared<FullTimeEmployee>("Alice Johnson", 101, 3000.00));
    employees.push_back(make_shared<PartTimeEmployee>("Bob Smith", 102, 20.00));
    employees.push_back(make_shared<PartTimeEmployee>("Charlie Brown", 103, 25.00));

    // Simulate hours worked and generate pay slips
    vector<int> hoursWorked = {160, 80, 100};
    for (size_t i = 0; i < employees.size(); i++) {
        employees[i]->generatePaySlip(hoursWorked[i]);
    }

    return 0;
}