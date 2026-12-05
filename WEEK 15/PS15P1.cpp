#include <iostream>
#include <string>

using namespace std;

class Employee
{
public:
	Employee();
	void Fname(string fn);
	string Fname();
	void Lname(string ln);
	string Lname();
	void xsalary(float);
	float xSalary();
	float xBonus();
	~Employee();

protected:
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
	m_salary = 0.00f;
}

void Employee::Fname(string fn)
{
	m_fn = fn;
}

string Employee::Fname()
{
	return m_fn;
}

void Employee::Lname(string ln)
{
	m_ln = ln;
}

string Employee::Lname()
{
	return m_ln;
}

void Employee::xsalary(float s)
{
	m_salary = s;
}

float Employee::xSalary()
{
	return m_salary;
}

float Employee::xBonus()
{
	if (m_salary > 100000.00)
		m_bonus = m_salary * 0.20f;
	else
		m_bonus = m_salary * 0.10f;

	return m_bonus;
}

class Manager : public Employee
{
public:
	float Long_Term_Bonus();
	float xBonus();
};

float Manager::Long_Term_Bonus()
{
	return m_salary * 0.50f;
}

float Manager::xBonus()
{
	m_bonus = m_salary * 0.50f;
	return m_bonus;
}

int main()
{
	Manager mgr1;

	mgr1.Fname("Carlos");
	mgr1.Lname("Mendez");
	mgr1.xsalary(110000.00f);

	cout << "First Name: " << mgr1.Fname() << endl;
	cout << "Last Name: " << mgr1.Lname() << endl;
	cout << "Salary: " << mgr1.xSalary() << endl;
	cout << "Bonus: " << mgr1.xBonus() << endl;
	cout << "Long Term Bonus: " << mgr1.Long_Term_Bonus() << endl;

	return 0;
}