#include <iostream>

int main()
{
    int a, b;
    std::cin >> a >> b;
    if (a > 0 && b > 0)
    {
        std::cout << a + 1;
    }
    else
    {
        std::cout << a + (-1);
    }

    return 0;
}
