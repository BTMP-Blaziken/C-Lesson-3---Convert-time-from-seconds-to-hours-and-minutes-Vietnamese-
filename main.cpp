#include <bits/stdc++.h>

using namespace std;

int main()
{
    long long s,m,h;
    cin >> s;
    h = s/3600;
    m = s%3600/60;
    s = s%3600%60;
    cout << h << " gio " << m << " phut " << s << " giay " << endl;
}
