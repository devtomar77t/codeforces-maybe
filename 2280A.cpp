/*
k --> Even
num (even) --> even
num (odd)  --> even
num (odd)  --> odd

--------------

if a odd >= b odd works
if a even <= b and equal even works
else not

k --> Odd
num (even) --> even
num (even) --> odd
num (odd)  --> odd

--------------

if a even >= b even works
if a odd <= b odd and equal works
else not
*/

#include <iostream>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n, k;
        std::cin >> n >> k;
        int aEven = 0, bEven = 0;
        int a;
        for (int j = 0; j < n; j++)
        {
            std::cin >> a;
            if (a % 2 == 0)
            {
                aEven++;
            }
        }
        for (int j = 0; j < n; j++)
        {
            std::cin >> a;
            if (a % 2 == 0)
            {
                bEven++;
            }
        }
        if (k % 2 == 0)
        {
            if (aEven <= bEven)
            {
                std::cout << "YES\n";
            }
            else
            {
                std::cout << "NO\n";
            }
        }
        else
        {
            if (aEven >= bEven)
            {
                std::cout << "YES\n";
            }
            else
            {
                std::cout << "NO\n";
            }
        }
    }
    return 0;
}