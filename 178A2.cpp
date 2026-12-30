#include <iostream>
#include <vector>
#include <cmath>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<int> arr(n);
    std::vector<int> sumArr(n);
    std::cin >> arr[0];
    sumArr[0] = arr[0];
    int finalSum = 0;

    for (int i = 1; i < n; i++)
    {
        std::cin >> arr[i];
        sumArr[i] = arr[i] + sumArr[i - 1];
    }
    for (int k = 0; k < n - 1; k++)
    {
        for (int i = 0; i < k; i++)
        {

            if ((double)(int)std::log2(n - i - 1) < std::log2(k - i + 1))
            {
                finalSum++;
            }
            std::cout << (double)(int)std::log2(n - i - 1) << " : " << std::log2(k - i + 1) << "\n";
            std::cout << k + 1 << " " << i + 1 << " : " << finalSum << "+" << sumArr[k] << "\n";
        }
        std::cout << finalSum + sumArr[k] << "\n";
        finalSum = 0;
    }
}