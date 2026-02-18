#include <iostream>
#include <cctype>
using namespace std;

char is_valid(long long n, long long l[], long long r[], long long p, long long q){
    char ch;
    for (int i = 0; i < p; i++)
    {
        
    }
            l[i]=r[i];
        for (long long j = n;j<n;j++)
        {
            if (j==j+1)
            {
                l[j]=j+1;
                break;
            }
            
        }

    for (long long i = 0; i < n; i++)
    {
        if (l[i]==l[i+1])
        {
            ch = 'n';
           break;
        }else if (l[i]!=l[i+1])
        {
            ch = 'y';
            break;
        }
        
        
        return ch;
    }
}

int main(){
    long long n,p,q;
    cin >> n;
    cin >> p;
    long long l[p];

    for (int i = 0; i < p; i++)
    {
        cin >> l[i];
    }
    cin >> q;
    long long r[q];
    for (int i = 0; i < q; i++)
    {
        cin >> r[i];
    }

    cout << is_valid(n,r,l,p,q) << endl;
    
}