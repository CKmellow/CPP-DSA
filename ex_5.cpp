#include <iostream>

int main()
{
    double x = 0.0;
    double y = 20.0;

    while (!(y < 6))
    {
        y = y - 4;
        x = x + (2.0 / y);
    }
    std::cout << "x = " << x << std::endl;

    return 0;
}
