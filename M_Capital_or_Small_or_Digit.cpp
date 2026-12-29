#include<bits/stdc++.h>
using namespace std;
int main()
{
    char a;
    cin>>a;

    if(48<=a && a<=57)
    {
        cout<<"IS DIGIT"<<endl;
    }
    else if(65<=a && a<=90)
    {
        cout<<"ALPHA"<<endl;
        cout<<"IS CAPITAL"<<endl;
    }
    else if(97<=a && a<=122)
    {
        cout<<"ALPHA"<<endl;
        cout<<"IS SMALL"<<endl;
    }
    return 0;
}