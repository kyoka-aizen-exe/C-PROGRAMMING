#include <iostream>
using namespace std;

int main()
{
    int choice;
    double balance = 5000.0;
    double amount;

    do
    {
        cout << "\n===== ATM MENU (SIMULATION) =====" << endl;
        cout << "1. Check balance" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Current balance = " << balance << endl;
                break;

            case 2:
                cout << "Enter deposit amount: ";
                cin >> amount;
                if (amount > 0)
                {
                    balance += amount;
                    cout << "Deposit successful. Balance = " << balance << endl;
                }
                else
                {
                    cout << "Amount must be greater than zero." << endl;
                }
                break;

            case 3:
                cout << "Enter withdrawal amount: ";
                cin >> amount;
                if (amount <= 0)
                    cout << "Amount must be greater than zero." << endl;
                else if (amount > balance)
                    cout << "Insufficient balance." << endl;
                else
                {
                    balance -= amount;
                    cout << "Please collect the amount. Balance = "
                         << balance << endl;
                }
                break;

            case 4:
                cout << "Thank you. Simulation ended." << endl;
                break;

            default:
                cout << "Invalid choice." << endl;
        }
    }
    while (choice != 4);

    return 0;
}
