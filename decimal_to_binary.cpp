#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the decimla number whoes binary you wnat"<<endl;
    cin>>n;
    
    int binary[64];
    int i=0;
    if(n==0)
    {
        cout<<" The binary of decimal "<<n<<" is 0"<<endl;
    }
    
    while(n>0)
    {
        binary[i]=n%2;
        n=n/2;
        i++;
    }

    
    cout<<"binary";
    for(int j=i-1;j>=0;j--)
    {
        cout<<binary[j];
    }

    return 0;
}