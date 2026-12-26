#include <iostream>
using namespace std;
int main()
{
    int a, b, c, d;
    cin >> a;      // Reads 1, stops at the space. Buffer still has: " 2 3 4"
    cin >> b;      // Skips the leading space, reads 2, stops at the next space.
    cin >> c >> d; // Reads 3 into c, and 4 into d.
    cout << a << b << c << d;
    return 0;
}
