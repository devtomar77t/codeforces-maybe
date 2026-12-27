#include <iostream>
#include <vector>

void traverse(std::vector<std::vector<int>> &mat, int &n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            std::cout << mat[i][j] << " ";
        }
        std::cout << "\n";
    }
}

void initFill(std::vector<std::vector<int>> &mat, int &n, int &k)
{
    int diff = (2 * n - 1) - k;
    int maxDiff = diff;
    for (int i = 0; i < n; i++)
    {
        mat[diff][i] = i + 1;
        if (diff > 0)
        {
            diff--;
        }
    }
    for (int i = n + 1; i < 2 * n - maxDiff; i++)
    {
        mat[maxDiff + i - n][n - 1] = i;
    }
}

void finalFill(std::vector<std::vector<int>> &mat, int &n, int k)
{

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (mat[i][j] == 0){
                mat[i][j] = ++k;
            }
        }
    }
}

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
        if (k < n || k > (2 * n) - 1)
        {
            std::cout << -1 << "\n";
        }
        else
        {
            std::vector<std::vector<int>> mat(n, std::vector<int>(n, 0));
            initFill(mat, n, k);
            finalFill(mat, n, k);
            traverse(mat, n);
        }
    }
}