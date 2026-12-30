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

        int n;
        std::cin >> n;
        bool diff2 = false;

        std::vector<int> arr(n);
        std::cin >> arr[0];

        for (int i = 1; i < n; i++)
        {
            std::cin >> arr[i];
            if (std::abs(arr[i] - arr[i - 1]) > 1)
            {
                diff2 = true;
            }
        }

        if (diff2)
        {
            std::cout << -1 << "\n";
        }
        else
        {
            int count = 0;
            if (n < 2)
            {
                std::cout << 1 << "\n";
            }
            else
            {
                if (arr[0] <= arr[1])
                {
                    count++;
                }
                if (arr[n - 1] <= arr[n - 2])
                {
                    count++;
                }
                for (int i = 1; i < n - 1; i++)
                {
                    if ((arr[i - 1] >= arr[i]) && (arr[i + 1] >= arr[i]))
                    {
                        count++;
                    }
                }
                std::cout << count << "\n";
            }
        }
    }
}