#include <iostream>
using namespace std;
double balance = 3000;int deposit = 0;int withdraw = 0;int password = 0000;int choice;
void Showmenu()
{
        cout << "=== Calculator Menu ===" << endl;
        cout << "1. Balance" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. Exit" << endl;
        cout << "===================" << endl;
}

void process()
{
    do
    {
        cout << "Enter your password : ";
        cin >> password;
        if (password == 0000)
        {
            cout << "Enter your choice (1-4): ";
            cin >> choice;
            switch (choice)
            {
            case 1:
                cout << "Your balance is : " << balance << endl;
                break;
            case 2:
                cout << "Note: your balance is " << balance << endl;
                cout << "Enter your amount : ";
                cin >> withdraw;
                if (withdraw > balance)
                {
                    cout << "error this amount > balance\n";
                }
                else
                {
                    balance = balance - withdraw;
                    cout << "Note: your new balance is " << balance << endl;
                }
                break;
            case 3:
                cout << "Note: your current balance is " << balance << endl;
                cout << "Enter your deposit money : ";
                cin >> deposit;
                balance = balance + deposit;
                cout << "Note: your new balance is " << balance << endl;
                break;
            case 4:
                cout << "Thank you";
                break;
            }
        }
        else
        {
            char option;
            cout << "password is incorrect, do you want try again ? Enter [Y] of yes [N]of no\n";
            cin >> option;
            if (option == 'Y' || option == 'y')
            {
                cout << "Enter your password :";
            }
            else
            {
                choice = 4;
            }
        }
    } while (choice != 4);
}

int main()
{
    Showmenu();
    process();
    return 0;
}
