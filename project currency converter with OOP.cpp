#include <iostream>
#include <iomanip>

using namespace std;

class CurrencyConverter {

private:
    double amount, result;
    int choice;

public:

    // Function to display menu
    void showMenu() {

        cout << "\n======================================" << endl;
        cout << "      CURRENCY CONVERTER SYSTEM       " << endl;
        cout << "======================================" << endl;

        cout << "1. USD to PKR" << endl;
        cout << "2. PKR to USD" << endl;
        cout << "3. EUR to PKR" << endl;
        cout << "4. PKR to EUR" << endl;
        cout << "5. GBP to PKR" << endl;
        cout << "6. PKR to GBP" << endl;
        cout << "7. SAR to PKR" << endl;
        cout << "8. PKR to SAR" << endl;
        cout << "9. AED to PKR" << endl;
        cout << "10. PKR to AED" << endl;

        cout << "======================================" << endl;
    }

    // Function to take input
    void getInput() {

        cout << "\nEnter your choice: ";
        cin >> choice;

        cout << "Enter amount: ";
        cin >> amount;
    }

    // Function for conversion
    void convertCurrency() {

        cout << fixed << setprecision(2);

        switch(choice) {

            case 1:
                result = amount * 278;
                cout << amount << " USD = " << result << " PKR" << endl;
                break;

            case 2:
                result = amount / 278;
                cout << amount << " PKR = " << result << " USD" << endl;
                break;

            case 3:
                result = amount * 300;
                cout << amount << " EUR = " << result << " PKR" << endl;
                break;

            case 4:
                result = amount / 300;
                cout << amount << " PKR = " << result << " EUR" << endl;
                break;

            case 5:
                result = amount * 350;
                cout << amount << " GBP = " << result << " PKR" << endl;
                break;

            case 6:
                result = amount / 350;
                cout << amount << " PKR = " << result << " GBP" << endl;
                break;

            case 7:
                result = amount * 74;
                cout << amount << " SAR = " << result << " PKR" << endl;
                break;

            case 8:
                result = amount / 74;
                cout << amount << " PKR = " << result << " SAR" << endl;
                break;

            case 9:
                result = amount * 76;
                cout << amount << " AED = " << result << " PKR" << endl;
                break;

            case 10:
                result = amount / 76;
                cout << amount << " PKR = " << result << " AED" << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }
    }
};

int main() {

    CurrencyConverter obj;
    char again;

    do {

        obj.showMenu();
        obj.getInput();
        obj.convertCurrency();

        cout << "\nDo you want another conversion? (Y/N): ";
        cin >> again;

    } while(again == 'Y' || again == 'y');

    cout << "\nThank You for using Currency Converter System!" << endl;

    return 0;
}