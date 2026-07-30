/* Listings */

// Hello World
#include <iostream>
using namespace std;

int main() {
    cout << "Hello World! Calculator" << endl;

    cout << "Please enter an option: " << endl;
    cout << "1 - Add " << endl;
    cout << "2 - Subtract " << endl;
    cout << "3 - Multiply " << endl; 
    cout << "4 - Divide " << endl;
    cout << "5 - Modulus " << endl;
    cout << "6 - Bitwise XOR " << endl;
    cout << "7 - Bitwise AND " << endl;
    cout << "8 - Bitwise OR " << endl;
    cout << "9 - Bitwise Left Shift " << endl;
    int userInput = 0;
    cin >> userInput;

    cout << userInput;

    while(true){
        if (userInput == 1) {            
            cout << "\nEnter two values: " << endl;
            int val1, val2, total;
            cin >> val1 >> val2;
            total = val1 + val2;
            cout << total << endl;
            break;
        } else if (userInput == 2) {
            cout << "\nEnter two values: " << endl;
            int val1, val2, total;
            cin >> val1 >> val2;
            total = val1 - val2;
            cout << total << endl;
            break;
        } else if (userInput == 3) {
            cout << "\nEnter two values: " << endl;
            int val1, val2, total;
            cin >> val1 >> val2;
            total = val1 * val2;
            cout << total << endl;
            break;
        } else if (userInput == 4) {
            cout << "\nEnter two values: " << endl;
            int val1, val2, total;
            cin >> val1 >> val2;
            total = val1 / val2;
            cout << total << endl;
            break;
        } else if (userInput == 5) {
            cout << "\nEnter two values: " << endl;
            int val1, val2, total;
            cin >> val1 >> val2;
            total = val1 % val2;
            cout << total << endl;
            break;
        } else if (userInput == 6) {
            int val1, val2, total;
            cout << "\nEnter two values: " << endl;
            cin >> val1 >> val2;
            total = val1 ^ val2;
            cout << total << endl;
            break;
        } else if (userInput == 7) {
            int val1, val2, total;
            cout << "\nEnter two values: " << endl;
            cin >> val1 >> val2;
            total = val1 & val2;
            cout << total << endl;
            break;
        } else if (userInput == 8) {
            int val1, val2, total;
            cout << "\nEnter two values: " << endl;
            cin >> val1 >> val2;
            total = val1 | val2;
            cout << total << endl;
            break;
        } else if (userInput == 9) {
            int val1, val2, total;
            cout << "\nEnter two values: " << endl;
            cin >> val1 >> val2;
            total = val1 << val2;
            cout << total << endl;
            break;
        } else {
            cout << "Invalid option. Please try again." << endl;
            break;
        }
    }
}