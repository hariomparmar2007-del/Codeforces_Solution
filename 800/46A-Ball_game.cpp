#include<iostream>
using namespace std;

int main(){
    int n;
    cin >>n;

    int pos =0;
    for(int i=1; i<n; i++){
        pos =(pos+i)%n;
        cout << pos + 1 << " ";
    }
    return 0;
} 
