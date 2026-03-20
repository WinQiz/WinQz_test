#include <bits/stdc++.h>
using namespace std;

int gcd (int a , int b)
{
    if(a % b == 0)
    return b;
    else
        return gcd(b , a % b);
}

// int gcd (int a , int b)
// {
//     if(a % b == 0)
//         return b;
//     else
//         return gcd(b , a % b);
// }
/*
ios::sync_with_stdio(false);
cin.tie(0);
*/

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int x , y;
    cin >> x >> y;
    int num = x * y;
    int ans = 0;
    if(x == y)
        ans--;
    for(int i = 1 ; i <= sqrt(num) ; i++)
    {
        if(num % i == 0 && gcd(i , num / i) == x)
            ans+= 2;
    }
    cout << ans;
    return 0;
}