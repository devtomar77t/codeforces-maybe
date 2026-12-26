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
        int sum = 0;
        char s;
        for (int j = 0; j < 2 * n; j++)
        {
            std::cin >> s;
            if ('f' == s)
            {
                sum++;
            }
        }
        if (sum % 2 == 0)
        {
            std::cout << 0 << "\n";
        }
        else
        {
            std::cout << 1 << "\n";
        }
    }
    return 0;
}