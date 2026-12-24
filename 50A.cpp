#include <iostream>

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int m,n;
    std::cin>>m>>n;
    std::cout<<((m/2)*n + (n/2)*(m%2));
}