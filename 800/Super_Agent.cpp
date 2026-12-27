#include<bits/stdc++.h>
using namespace std;

int main(){
    string a,b,c;

    cin >> a >> b >> c;
    string s = a+b+c;

    string r = s;
    reverse(r.begin() , r.end());

    if (s == r){
        cout << "YES";
    }else{
        cout << "NO";
    }
    return 0;
}