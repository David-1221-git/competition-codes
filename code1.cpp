#include <iostream>
int main(){
    using namespace std;
    long long a, b;
    long long t;
    int cont;
    int cont1;
    cin >> t;
    while(t>=1){
        cin >> a >> b;
        cont=0;
        cont1=0;
        long long sum=a+b;
        if(sum%2==0){
           sum=sum/2;
           a=a-2;
           b=b-2;
        }
        while(a>=1 && b>=1){
           if(a>=1){
            a=a-1;
            cont++;
           
           }
            if(b>1){
            b=b-1;
            cont++;
            }else if(a>1){
                a=a-1;
                b=b-1;
                cont++;
            }
        }
        cout << cont << endl;
        t--;
}
}