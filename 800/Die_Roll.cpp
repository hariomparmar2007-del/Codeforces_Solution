#include<bits/stdc++.h>
using namespace std;

int main(){

    int y,w,d;

    cin >> y;
    cin >> w;

    d = 7-max(y,w);
    int g = __gcd(d,6);

    cout << d/g << "/" << 6/g << endl;
    return 0;
}