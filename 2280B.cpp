#include <iostream>

int main()
{
    std::ios::sync_with_stdio(false);
    int t;
    std::cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n;
        int input;
        std::cin >> n;
        std::cout << "? " << 1 << " " << n << std::endl;
        std::cin >> input;
        if (input == 0 || input == n)
        {
            std::cout << "! NO" << std::endl;
        }
        else
        {
            std::cout << "? " << input + 1 << " " << n << std::endl;
            std::cin >> input;
            if (input == 0)
            {
                std::cout << "! NO" << std::endl;
            }
            else
            {
                std::cout << "! YES" << std::endl;
            }
        }
        continue;
    }
    return 0;
}
