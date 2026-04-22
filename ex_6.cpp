#include <iostream>
#include <iomanip>

int main()
{
    const int SIZE = 5;
    double values[SIZE];
    double sum = 0.0;

    for (int i = 0; i < SIZE; ++i)
    {
        std::cout << "Enter value " << (i + 1) << ": ";
        std::cin >> values[i];
        sum += values[i];
    }

    double average = sum / SIZE;
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Average of the values: " << average << std::endl;

    return 0;
}
