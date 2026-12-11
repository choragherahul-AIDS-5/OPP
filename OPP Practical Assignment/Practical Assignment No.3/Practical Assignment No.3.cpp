#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    int id;
    string name;
    string department;
    double salary;

public:
    // Function to store employee details
    void setDetails(int empId, string empName,
                    string empDept, double empSal)
    {
        id = empId;
        name = empName;
        department = empDept;
        salary = empSal;
    }

    // Display employee information only if authorized
    void displayInfo(bool authorized) const
    {
        if (authorized)
        {
            cout << "ID: " << id << "\n"
                 << "Name: " << name << "\n"
                 << "Department: " << department << "\n"
                 << "Salary: $" << salary << "\n"
                 << "---------------------------\n";
        }
        else
        {
            cout << "Access Denied: You are not authorized "
                 << "to view this record.\n";
        }
    }
};

int main()
{
    // Fixed-size array to store two employees
    const int MAX_EMPLOYEES = 2;
    Employee staffList[MAX_EMPLOYEES];

    // Store employee details
    staffList[0].setDetails(101, "Alice Smith", "HR", 55000.0);
    staffList[1].setDetails(102, "Bob Jones", "Engineering", 75000.0);

    // Simulate HR authorization
    bool isAuthorizedHR = true;

    cout << "--- Employee Records (HR View) ---\n";

    for (int i = 0; i < MAX_EMPLOYEES; ++i)
    {
        staffList[i].displayInfo(isAuthorizedHR);
    }

    return 0;
}
