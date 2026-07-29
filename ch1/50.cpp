//values 50 to 100 inclusive
#include <iostream>
int main()
{
    int sum = 0, val = 50;
    // keep executing while as long as val is less or equal to 100
    while (val <= 100) {
        sum += val; // assigns sum + val to sum
        ++val; // add 1 to val
    }
    std::cout << sum << std::endl;
}