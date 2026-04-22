#include <iostream>
#include <string>

std::string checkCase(char ch)
{
    if (ch >= 'A' && ch <= 'Z')
    {
        return "Uppercase";
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        return "Lowercase";
    }
    else
    {
        return "Not a letter";
    }
}

int main()
{
    char inputChar;
    std::cout << "Enter a character: ";
    std::cin >> inputChar;
    std::cout << "The character '" << inputChar << "' is " << checkCase(inputChar) << std::endl;

    return 0;
}
