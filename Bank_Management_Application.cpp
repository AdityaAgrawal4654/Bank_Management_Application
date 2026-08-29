#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

class Account {
public:
    long long accountNumber;
    string name;
    double balance;

    void createAccount() {
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cin.ignore();

        cout << "Enter Customer Name: ";
        getline(cin, name);

        cout << "Enter Initial Deposit: ";
        cin >> balance;
    }

    void display() const {
        cout << left << setw(18) << accountNumber
             << setw(25) << name
             << fixed << setprecision(2) << balance << endl;
    }
};

bool readAccount(ifstream &file, Account &a) {
    string acc, bal;

    if (!getline(file, acc, '|'))
        return false;
    if (!getline(file, a.name, '|'))
        return false;
    if (!getline(file, bal))
        return false;

    try {
        a.accountNumber = stoll(acc);
        a.balance = stod(bal);
    } catch (...) {
        return false;
    }

    return true;
}

void saveAccount(const Account &a, ofstream &file) {
    file << a.accountNumber << "|" << a.name << "|" << a.balance << "\n";
}

void createNewAccount() {
    Account a;
    a.createAccount();

    if (a.balance < 0) {
        cout << "Initial deposit cannot be negative.\n";
        return;
    }

    ifstream check("accounts.txt");
    Account existing;

    while (readAccount(check, existing)) {
        if (existing.accountNumber == a.accountNumber) {
            cout << "Account number already exists.\n";
            check.close();
            return;
        }
    }
    check.close();

    ofstream file("accounts.txt", ios::app);
    if (!file) {
        cout << "Error opening file!\n";
        return;
    }

    saveAccount(a, file);
    file.close();

    cout << "Account created successfully!\n";
}

void checkBalance() {
    long long accNo;
    cout << "Enter Account Number: ";
    cin >> accNo;

    ifstream file("accounts.txt");
    Account a;
    bool found = false;

    while (readAccount(file, a)) {
        if (a.accountNumber == accNo) {
            cout << "\nCustomer Name: " << a.name << endl;
            cout << "Account Number: " << a.accountNumber << endl;
            cout << "Current Balance: Rs. " << fixed << setprecision(2)
                 << a.balance << endl;
            found = true;
            break;
        }
    }

    file.close();

    if (!found)
        cout << "Account not found.\n";
}

void updateBalance(bool isDeposit) {
    long long accNo;
    double amount;

    cout << "Enter Account Number: ";
    cin >> accNo;

    cout << "Enter Amount: ";
    cin >> amount;

    if (amount <= 0) {
        cout << "Amount must be greater than zero.\n";
        return;
    }

    ifstream file("accounts.txt");
    ofstream temp("temp.txt");

    if (!file || !temp) {
        cout << "Error opening file!\n";
        return;
    }

    Account a;
    bool found = false;

    while (readAccount(file, a)) {
        if (a.accountNumber == accNo) {
            found = true;

            if (isDeposit) {
                a.balance += amount;
                cout << "Deposit successful.\n";
            } else {
                if (amount > a.balance) {
                    cout << "Insufficient balance.\n";
                    file.close();
                    temp.close();
                    remove("temp.txt");
                    return;
                }

                a.balance -= amount;
                cout << "Withdrawal successful.\n";
            }
        }

        saveAccount(a, temp);
    }

    file.close();
    temp.close();

    remove("accounts.txt");
    rename("temp.txt", "accounts.txt");

    if (found) {
        cout << "Updated Balance: Rs. " << fixed << setprecision(2)
             << a.balance << endl;
    } else {
        cout << "Account not found.\n";
    }
}

void displayAllAccounts() {
    ifstream file("accounts.txt");
    Account a;

    if (!file) {
        cout << "No account records found.\n";
        return;
    }

    cout << "\n================ BANK ACCOUNTS ================\n";
    cout << left << setw(18) << "Account Number"
         << setw(25) << "Customer Name"
         << "Balance" << endl;
    cout << "------------------------------------------------\n";

    bool found = false;

    while (readAccount(file, a)) {
        a.display();
        found = true;
    }

    if (!found)
        cout << "No account records found.\n";

    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n====================================\n";
        cout << "       BANK MANAGEMENT SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Display All Accounts\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                createNewAccount();
                break;
            case 2:
                updateBalance(true);
                break;
            case 3:
                updateBalance(false);
                break;
            case 4:
                checkBalance();
                break;
            case 5:
                displayAllAccounts();
                break;
            case 6:
                cout << "Thank you for using Bank Management System!\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 6);

    return 0;
}
