#include <bits/stdc++.h>
using namespace std;
class Employee
{
private:
    int emp_code, basic_salary;
    float da, hra, income_tax, net_salary;

public:
    void getdata();
    void display();
};
void Employee::getdata()
{
    cout << "enter the employee id: ";
    cin >> emp_code;
};
void Employee::display()
{
    int ta = 500;
    da = (basic_salary * 17) / 100;
    hra = (basic_salary * 10) / 100;
    if (basic_salary > 50000)
    {
        income_tax = (basic_salary * 5) / 100;
    }
    else
    {
        income_tax = 0;
    }
    net_salary = (basic_salary + da + hra + ta) - income_tax;
    cout << "the net salary of the employee :" << net_salary;
}
int main()
{
    Employee show;
        show.getdata();
        show.display();
    return 0;
}