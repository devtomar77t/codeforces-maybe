#include <iostream>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n, min;
        std::cin >> n;
        std::cin >> min;
        int a;
        for (int j = 1; j < n; j++)
        {
            std::cin >> a;
            if (a < min)
            {
                min = a;
            }
        }
        if (min < n)
        {
            std::cout << n << "\n";
        }
        else
        {
            std::cout << 0 << "\n";
        }
    }
}