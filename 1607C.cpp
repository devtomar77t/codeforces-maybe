#include <iostream>
#include <vector>
#include <algorithm>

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
        if (n < 2)
        {
            int x;
            std::cin >> x;
            std::cout << x << "\n";
        }
        else
        {
            std::vector<int> arr(n);
            int max;
            for (int j = 0; j < n; j++)
            {
                std::cin >> arr[j];
            }
            std::sort(arr.rbegin(), arr.rend());
            max = arr[n-1];
            for (int j = 0; j < n - 1; j++)
            {
                arr[j] = arr[j] - arr[j + 1];
                if (arr[j] > max)
                {

                    max = arr[j];
                }
            }
            std::cout << max << "\n";
        }
    }
    return 0;
}