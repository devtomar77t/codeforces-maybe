#include <iostream>
#include <string>
 
int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    int a = 0;
    // int counter = 0;
    std::cin >> n;
    for (int i = 0; i < n; i++)
    {
        std::string s;
        std::cin >> s;
        for (int j = 0; j < s.length(); j++)
        {
            if (s[j] == '-')
            {
                a--;
            }
            else if (s[j] == '+')
            {
                a++;
            }
        }
    }
    std::cout<<a/2;
    return 0;
}