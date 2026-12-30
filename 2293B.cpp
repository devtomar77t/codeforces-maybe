#include <iostream>
#include <vector>
#include <cmath>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t;
    std::cin >> t;
    for (int _ = 0; _ < t; _++)
    {

        int n, k;
        std::cin >> n >> k;

        if (k-1 > n)
        {
            std::cout << "NO\n";
        }
        else
        {
            long long num = 3;
            std::cout << "YES\n";
            std::cout << n+1 << "\n";
            std::cout << 1 << " ";
            for (int i = 1; i < n+1; i++)
            {
                std::cout << num << " ";
                num *= 2;
            }
            std::cout << "\n";
        }
    }
}