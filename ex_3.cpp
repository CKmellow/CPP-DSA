#include <iostream>

double computeArea(double side)
{
    return side * side;
}

double computePerimeter(double side)
{
    return 4 * side;
}

int main()
{
    double side;
    std::cout << "Enter the side length of the square: ";
    std::cin >> side;
    double area = computeArea(side);
    double perimeter = computePerimeter(side);
    std::cout << "Area of the square: " << area << std::endl;
    std::cout << "Perimeter of the square: " << perimeter << std::endl;

    return 0;
}
