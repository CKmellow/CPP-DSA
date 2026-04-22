#include <iostream>

int main()
{
    int days;
    std::cout << "Enter the number of days: ";
    std::cin >> days;
    long long seconds = static_cast<long long>(days) * 24 * 60 * 60;
    std::cout << "Number of seconds in " << days << " days is: " << seconds << std::endl;

    return 0;
}
