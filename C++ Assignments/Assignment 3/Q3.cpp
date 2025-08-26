#include <iostream>
using namespace std;

class Atm
{
private:
    int Accountno, balance;

public:
    Atm(int ac, int b) : Accountno(ac), balance(b) {}
    void Deposit();
    void Withdraw();
    void ShowBalance();
};

void Atm::Deposit()
{
    int damount;
    cout << "Enter amount you want to deposit: ";
    cin >> damount;
    if (damount < 0)
    {
        cout << "Cannot deposit negative amount." << endl;
        return;
    }
    balance += damount;
    cout << "Deposit successful. New balance: " << balance << endl;
}

void Atm::Withdraw()
{
    int wamount;
    cout << "Enter the withdraw amount: ";
    cin >> wamount;
    if (wamount < 0)
    {
        cout << "Cannot withdraw negative amount." << endl;
        return;
    }
    if (wamount > balance)
    {
        cout << "Insufficient funds. Withdrawal failed." << endl;
        return;
    }
    balance -= wamount;
    cout << "Withdrawal successful. New balance: " << balance << endl;
}

void Atm::ShowBalance()
{
    cout << "Current Balance: " << balance << endl;
}

int main()
{
    int ac, b;
    cout << "Enter the Account Number: ";
    cin >> ac;
    cout << "Enter the Initial Balance: ";
    cin >> b;

    Atm ob(ac, b);

    while (true)
    {
        system("cls");
        cout << "******************** Welcome! *********************" << endl;
        cout << "1. Balance Check" << endl;
        cout << "2. Money Withdrawal" << endl;
        cout << "3. Deposit Money" << endl;
        cout << "4. Exit" << endl;

        int ch;
        cout << "Enter your choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            ob.ShowBalance();
            break;
        case 2:
            ob.Withdraw();
            break;
        case 3:
            ob.Deposit();
            break;
        case 4:
            cout << "Exiting. Thank you!" << endl;
            return 0;
        default:
            cout << "Invalid Response!!" << endl;
            break;
        }

        system("pause");
    }

    return 0;
}
