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
        std::cout << "? " << 2 << " " << n << std::endl;
        std::cin >> input;
        if (input == 0)
        {
            std::cout << "! NO" << std::endl;
            continue;
        }
        else if (input == n - 1)
        {
            std::cout << "? " << 1 << " " << 1 << std::endl;
            std::cin >> input;
            if (input == 0)
            {
                std::cout << "! YES" << std::endl;
            }
            else
            {
                std::cout << "! NO" << std::endl;
            }
            continue;
        }
        else
        {
            std::cout << "? " << input + 2 << " " << n << std::endl;
            std::cin >> input;
            if (input == 0)
            {
                std::cout << "? " << 1 << " " << 1 << std::endl;
                std::cin >> input;
                if (input == 1)
                {
                    std::cout << "! NO" << std::endl;
                }
                else
                {
                    std::cout << "! YES" << std::endl;
                }
            }
            else
            {
                std::cout << "! YES" << std::endl;
            }
            continue;
        }
    }
    return 0;
}
