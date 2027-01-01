#include <iostream>
#include <string>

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

        std::string s;
        std::cin >> s;

        if (n % 2 == 1)
        {
            std::cout << "NO\n";
        }
        else if (((s[0] == '0') && (s[1] == '1')) || ((s[1] == '0') && (s[0] == '1')))
        {
            // std::cout << "Where\n";
            bool flag = false;
            for (int i = 2; i < n; i += 2)
            {
                if ((s[i] != s[0]) || (s[i + 1] != s[1]))
                {
                    std::cout << "YES\n";
                    flag = true;
                    break;
                }
            }
            if (!(flag))
            {
                std::cout << "NO\n";
            }
        }
        else
        {
            std::cout << "YES\n";
        }
    }
}