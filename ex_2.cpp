#include <iostream>
#include <cmath>

int main()
{
    double radius;
    std::cout << "Enter the radius of the sphere: ";
    std::cin >> radius;
    double r_cubed = pow(radius, 3);
    double volume = (4.0 / 3.0) * M_PI * r_cubed;
    std::cout << "Volume of the sphere is: " << volume << std::endl;

    return 0;
}
