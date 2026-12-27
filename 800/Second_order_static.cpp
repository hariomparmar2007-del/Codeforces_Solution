#include<iostream>
#include<set>
using namespace std;

int main(){
    int n,x;
    cin >> n ;

    //set create for not allowed duplicate value

    set<int>s;

    while(n--){
        cin >> x;
        s.insert(x);
    }

    if(s.size() < 2){
        cout << "NO";
    }else{
        cout << *++s.begin();
    }
    return 0;
    
}