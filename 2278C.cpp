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
        int n;
        bool allOneBtw = true;
        int sum = 0;
        std::cin >> n;
        std::vector<int> arr(n);
        for (int j = 0; j < n; j++)
        {
            std::cin >> arr[j];
            if (arr[j] > 1 && j > 0 && j < n - 1)
            {
                allOneBtw = false;
            }
            sum += arr[j];
        }
        if (allOneBtw)
        {
            if (arr[0] > 1 || arr[n - 1] > 1)
            {
                std::cout << sum - n + 1 << "\n";
            }
            else
            {
                std::cout << -1 << "\n";
            }
        }
        else
        {
            std::cout << sum - 1 << "\n";
        }
    }

    return 0;
}
