#include <iostream>
int main(){
    using namespace std;
    long long a, b;
    long long t;
    long long ans;
    cin >> t;
    while(t--){
        cin >> a >> b;
        ans=(a+b)/2;
        if(t%2==0){
            cout << ans << endl;
        }
        else{
            cout << ans-1 << endl;
        }
    }
}