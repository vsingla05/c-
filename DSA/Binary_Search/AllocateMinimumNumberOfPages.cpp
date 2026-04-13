#include <iostream>
using namespace std;

bool isSatisfied(int arr[], int mid, int n, int m)
{
    int diff = mid;
    bool flag = 0;
    for (int i = 0; i < n && m > 0; i++)
    {
        if (diff - arr[i] >= 0 && m > 0)
        {
            diff = diff - arr[i];
            flag = 1;
        }
        else
        {
            diff = mid;
            i--;
            m--;
            flag = 0;
        }
    }
    return flag;
}

int main()
{
    int arr[4] = {12, 34, 67, 90};
    int n = 4;
    int m = 3;
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    int e = sum;
    int s = 0;
    int ans = -1;
    while (s <= e)
    {
        int mid = (s + (e - s) / 2);
        if (isSatisfied(arr, mid, n, m))
        {
            e = mid - 1;
            ans = mid;
        }
        else
        {
            s = mid + 1;
        }
    }
    cout<<ans<<endl;
}