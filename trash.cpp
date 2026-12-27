#include <iostream>
#include <vector>
using namespace std;

int digitSquare(int a)
{
    int sum = 0;
    while (a / 10 != 0)
    {
        sum += (a % 10) * (a % 10);
        a /= 10;
    }
    sum += a * a;
    // cout << "\n"
    //  << sum << "\n";
    return sum;
}

int main()
{
    int t;
    cin >> t;
    vector<int> steps(1000);
    for (int i = 2; i <= t; i++)
    {
        vector<int> arr(1000);
        int a = i;
        for (int j = 0; j < 1000; j++)
        {
            arr[a]++;
            if (arr[a] > 1)
            {
                cout << "For " << i << " : " << a << " at " << j << "\n";
                steps[j] += 1;
                break;
            }
            a = digitSquare(a);
        }
    }
    for (int j = 0; j < 1000; j++)
    {
        if (steps[j] > 1)
        {
            cout << "More than 1 " << j << "   " << steps[j] << "\n";
        }
    }
    // digitSquare(22);
    return 0;
}
