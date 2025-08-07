#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,a,b,c,d;
    cin >> n;
    for(int i=1; i<=n; i++){
        cin >> a >> b >> c >> d;
        if((a > b+c+d)||(b > a+c+d)||(c> a+b+d)||(d> a+b+c)){
            cout << "YES" << '\n';
        }
        else{
            cout << "NO" << '\n';
        }
    }


    return 0;
}