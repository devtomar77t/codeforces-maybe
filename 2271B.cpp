#include <iostream>
#include <vector>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n, k, max = -1;
        std::cin >> n >> k;
        std::vector<int> arr(n + 1);
        int a;
        bool flag = false;
        for (int j = 0; j < n; j++)
        {
            std::cin >> a;
            arr[a]++;
            if (a > max)
            {
                max = a;
            }
        }

        for (int j = 0; j < max + 1; j++)
        {
            if ((arr[j] / 2) < k)
            {
                if ((arr[j]) % 2 == 1 && (arr[j]/2)==k-1)
                {

                    std::cout << "YES\n";
                    flag = true;
                    break;
                }
                else
                {
                    std::cout << "NO\n";
                    flag = true;
                    break;
                }
            }
        }
        if (!flag)
        {
            std::cout << "NO\n";
        }
    }
}