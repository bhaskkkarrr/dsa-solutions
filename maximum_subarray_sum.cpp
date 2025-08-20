#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, a, b, c, avg;
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a;
        cin >> b; 
        cin >> c;
        avg = a + b / 2;
        if(avg > c){
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
    }
    return 0;
}
