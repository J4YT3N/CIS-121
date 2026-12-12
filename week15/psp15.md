Starting with the base class posted in this session, create a manager class that inherits from the base class (employee). Add a method to compute Long_Term_Bonus to be 50% of the salary. Override the bonus method to compute at 50% of the annual salary. Load the object with data. Display all methods showing your object works. Submit base class, derived class and program that tests the object here.

// create a class - definition

#include<iostream></iostream>

#include<string></string>

using namespace std;

class Employee

{

public:

// function header

Employee();

void FirstName(string fn);

string FirstName();

void LastName(string ln);

string LastName();

void Salary(float);

float Salary();

float Bonus();

~Employee();

protected: // this could be private too

string m_fn, m_ln;

float m_salary;

float m_bonus;

};

Employee::~Employee()

{

cout << "Goodbye" << endl;

system("pause");

}

Employee::Employee()

{

// constructor method - runs when the object is instantiated

m_salary = 0.00f;

}

void Employee::FirstName(string fn)

{

// get data from the program and protect it

m_fn = fn;

}

string Employee::FirstName()

{

return m_fn;

}

void Employee::LastName(string ln)

{

// get data from the program and protect it

m_ln = ln;

}

string Employee::LastName()

{

return m_ln;

}

void Employee::Salary(float s)

{

m_salary = s;

}

float Employee::Salary()

{

return m_salary;

}

float Employee::Bonus()

{

if (m_salary > 100000.00)

m_bonus = m_salary * 0.20f;

else

m_bonus = m_salary*0.10f;

return m_bonus;

}
