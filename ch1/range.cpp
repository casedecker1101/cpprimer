#include <iostream>
using namespace std;

int main() {
    int sum = 0, start, stop;
    cout << "Input values to input ranges from: ";
    cin >> start >> stop;
    for (int i = start; i <= stop; i++) {
        sum += i;
        cout << "Adding " << i << " to sum, sum is now: " << sum << endl;
    }
    cout << "Final sum is: " << sum << endl;
    return 0;
}