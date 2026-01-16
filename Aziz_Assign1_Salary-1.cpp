#include <iostream>
using namespace std;
int main()
{
    int identity;
    double whr; //number of hours worked variable
    double rph; //rate per hour variable
    double sal; // variable for Gross Salary product

    cout << "please enter your Employee ID: ";
    cin >> identity; //records the Employee ID
    cout << "Enter the number of hours worked: ";
    cin >> whr; //records the number of hours worked
    cout << "Enter your rate per hour: ";
    cin >> rph; //records rate per hour entered
    sal = whr * rph; //calculates gross salary

    cout << "\n****************************";
    cout << "\nAuthor's name: David Quezada" << endl;
    cout << "Program Name: Aziz_Assign1_Salary.cpp" << endl;
    cout << "Date: October 24, 2025" << endl;
    cout << "College Name: Long Beach City College (LBCC) \n" << endl;

    cout << "Employee Salary Records\n" << endl;

    cout << "Employee ID: " << identity << endl;
    cout << "Hours worked: " << whr << endl;
    cout << "Rate per hour: " << rph << endl;
    cout << "Gross Salary: $" << sal << " / week" << endl;
}
