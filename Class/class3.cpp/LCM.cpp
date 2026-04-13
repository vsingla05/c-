#include <iostream>
using namespace std;

int gdc(int a, int b)
{
    while (a != b)
    {
        if (a > b)
        {
            a = a-b;
        }
        else
        {
            b = b-a;
        }
    }

    return a;
}

// int lcm(int a, int b)
// {
//     int lcM = (a * b) / gdc(a, b);
//     return lcM;
// }
int main()
{
    int a, b;
    cin >> a >> b;
    int ans = gdc(a, b);

    // int ans = lcm(a, b);
    cout << "gdc of"
         << " " << a << "," << b << " "
         << "is"
         << " " << ans << endl;
}