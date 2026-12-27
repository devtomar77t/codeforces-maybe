#include <iostream>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n;
        std::cin >> n;
        int a;
        int odd = 0, even = 0;
        for (int i = 0; i < n; i++)
        {
            std::cin >> a;
            if (a % 2 == 0)
            {
                even++;
            }
            else
            {
                odd++;
            }
        }

        if (odd % 2 == 1)
        {
            if (even == 0)
            {
                if (odd == 3)
                {
                    std::cout << "Larpity\n";
                }
                else
                {
                    std::cout << "Moggity\n";
                }
            }
            else if (even == 1)
            {
                if (odd == 1)
                {
                    std::cout << "Larpity\n";
                }
                else
                {
                    std::cout << "Moggity\n";
                }
            }
            else
            {
                std::cout << "Moggity\n";
            }
        }
        else
        {
            std::cout << "Moggity\n";
        }
    }
}