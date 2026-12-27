#include <iostream>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    for (int i = 0; i < t; i++)
    {
        int x, y;
        long long k;
        long long sum = 0;
        std::cin >> x >> y >> k;

        int diff = y - x;

        while (x <= diff && k>0)
        {
            sum += y++%x++;
            // std::cout << sum << "\n";
            k--;
        }
        sum += k*diff;

        std::cout << sum << "\n";
    }
}