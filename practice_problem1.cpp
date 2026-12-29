#include<bits/stdc++.h>
using namespace std;
int* getarray(int n)
{
    int *a=new int[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    return a;
}
int main()
{
    int n;
    cin>>n;
     int *x = getarray(n);
     for(int i=0;i<n;i++)
{
    cout<<x[i]<<" ";
}

    return 0;
}