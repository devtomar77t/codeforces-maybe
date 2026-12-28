#include <iostream>
#include <vector>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::vector<int> arr(m, 0);
    char a;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            std::cin >> a;
            if (a == '*')
            {
                arr[j]++;
            }
        }
    }

    int accend = 0, decend = 0;
    int calc;
    for (int j = 1; j < m; j++)
    {
        calc = (arr[j] - arr[j - 1]);
        if (calc > 0 && calc > accend)
        {
            accend = calc;
        }
        else if (calc < 0 && calc < decend)
        {
            decend = calc;
        }
    }

    std::cout << accend << " " << -decend;
}
