//Jeff Fitch
//Assignment 4
#include <iostream>
#include <conio.h>
using namespace std;

struct Employee
{
	int Id;
	string FirstName;
	string LastName;
	float HoursWorked;
	float HourlyRate;
};
Employee* GetEmployeeData(int number)
{
	Employee* pEmp = new Employee;
	cout << "Enter Id for Employee "<<number<<": ";
	cin >> pEmp->Id;
	cout << "Enter First Name for Employee " << number << ": ";
	cin >> pEmp->FirstName;
	cout << "Enter Last Name for Employee " << number << ": ";
	cin >> pEmp->LastName;
	cout << "Enter Hours Worked for Employee " << number << ": ";
	cin >> pEmp->HoursWorked;
	cout << "Enter Hourly Rate for Employee " << number << ": ";
	cin >> pEmp->HourlyRate;
	cout << "\n";
	return pEmp;

}
void PrintEmployeeData(Employee* employees)
{
	
	cout << employees->Id << ". " << employees->FirstName << " " << employees->LastName << ": $" << employees->HoursWorked * employees->HourlyRate << "\n";
	
}
void PrintEmployeePayroll(Employee* employees, int size)
{
	for (int i=0;i<size;i++)
	{
		PrintEmployeeData(&employees[i]);
	}
}
int main()
{
	cout << "Enter the number of Employees: ";
	int size = 0;
	cin >> size;
	cout << "\n";
	Employee* employees = new Employee[size];
	float totalPayroll = 0;
	for(int i=0;i<size;i++)
	{
		employees[i] = *GetEmployeeData(i+1);
		totalPayroll += employees[i].HoursWorked * employees[i].HourlyRate;
	}
	cout << "Payroll Report\n";
	cout << "--------------\n";
	PrintEmployeePayroll(employees, size);
	cout << "\n";
	cout << "Total Pay: $"<<totalPayroll;
	
	
	
	

	(void)_getch();
	return 0;
}