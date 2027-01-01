#include <iostream>
#include <vector>

char replace(char a)
{
    if (a == '0')
    {
        return '1';
    }
    return '0';
}

bool traverse(std::vector<char> &arr, char a, int n, int start)
{
    for (int i = start; i < n; i += 4)
    {

        if (arr[i] == '?' || arr[i] == a)
        {
            continue;
        }
        else
        {
            return false;
        }
    }
    return true;
}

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
        std::vector<char> arr(n, 0);
        bool flag1 = false, flag2 = false;
        int idx1, idx2;
        char idx1val, idx2val;

        for (int i = 0; i < n; i++)
        {
            std::cin >> arr[i];
            if (!(flag1) && arr[i] != '?' && i % 2 == 0)
            {
                flag1 = true;
                idx1 = i;
                idx1val = arr[i];
            }
            else if (!(flag2) && arr[i] != '?' && i % 2 == 1)
            {
                flag2 = true; 
                idx2 = i;
                idx2val = arr[i];
            }
        }

        if (flag1 && flag2)
        {
            if (traverse(arr, idx1val, n, idx1 % 4) && traverse(arr, replace(idx1val), n, (idx1 % 4) + 2) && traverse(arr, idx2val, n, idx2 % 4) && traverse(arr, replace(idx2val), n, (idx2 % 4) + 2))
            {
                std::cout << 1 << '\n';
            }
            else
            {
                std::cout << 0 << '\n';
            }
        }
        else if (flag1 || flag2)
        {
            if (flag1)
            {
                if (traverse(arr, idx1val, n, idx1 % 4) && traverse(arr, replace(idx1val), n, (idx1 % 4) + 2))
                {
                    std::cout << 2 << '\n';
                }
                else
                {
                    std::cout << 0 << '\n';
                }
            }
            if (flag2)
            {
                if (traverse(arr, idx2val, n, idx2 % 4) && traverse(arr, replace(idx2val), n, (idx2 % 4) + 2))
                {
                    std::cout << 2 << '\n';
                }
                else
                {
                    std::cout << 0 << '\n';
                }
            }
        }
        else
        {
            std::cout << 4 << '\n';
        }
    }
}