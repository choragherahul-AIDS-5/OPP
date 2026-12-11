#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Appends one student record to the file
void addStudent()
{
    int roll;
    string name;
    float marks;

    cout << "Enter Roll Number: ";
    cin >> roll;
    cout << "Enter Student Name: ";
    cin >> ws;
    getline(cin, name);
    cout << "Enter Marks: ";
    cin >> marks;

    ofstream file("student.txt", ios::app);

    if (!file)
    {
        cout << "Error: Unable to open file for writing!" << endl;
        return;
    }

    file << roll << endl;
    file << name << endl;
    file << marks << endl;
    file.close();

    cout << "\nStudent record saved successfully!" << endl;
}

// Reads and prints all student records from the file
void displayStudents()
{
    int roll;
    string name;
    float marks;

    ifstream readFile("student.txt");

    if (!readFile)
    {
        cout << "\nNo records found. File does not exist yet." << endl;
        return;
    }

    cout << "\nStudent Records:" << endl;

    while (readFile >> roll)
    {
        readFile >> ws;
        getline(readFile, name);
        readFile >> marks;

        cout << "\nRoll Number: " << roll;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    readFile.close();
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== STUDENT RECORD SYSTEM =====" << endl;
        cout << "1. Add Student Record" << endl;
        cout << "2. Display All Records" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: cout << "Exiting program..." << endl; break;
            default: cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 3);

    return 0;
}
