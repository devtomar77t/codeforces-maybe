#include <iostream>
#include <vector>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int counter = 0;
    int num;
    int n, k;
    int a;
    std::cin >> n >> k;
    for (int i = 0; i < n; i++)
    {
        std::cin >> a;
        if (a == 0)
        {
            break;
        }
        else
        {

            if (i < k - 1)
            {
                counter++;
                continue;
            }
            else if (i == k - 1)
            {
                num = a;
            }
            else
            {
                if (a < num)
                {
                    break;
                }
            }
            counter++;
        }
    }
    std::cout << counter;
}