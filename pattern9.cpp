#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
ios::sync_with_stdio(false);
cin.tie(nullptr);
    int n = 4;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 2*n-1; j++)
        {
            if (j<n-i-1)
            {
                cout<<" ";
            }
            else if(j<n+i)
            {
                cout<<"*";
            }
            
        }
        cout<<endl;
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 2*n-1; j++)
        {
            if (j<i)
            {
                cout<<" ";
            }else if(j<2*n-1-i){
                cout<<"*";
            }
        }
        
        cout<<endl;
    }
    

    return 0;
}