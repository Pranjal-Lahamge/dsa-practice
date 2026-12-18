#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the size of array"<<endl;
    cin>>n;

    int arr[100];

    cout<<"Enter the elemts of array\n";

    for(int i=0;i<n;i++)
    {
      cin>>arr[i];
    }

    int start=0,rev=n-1;

    while(start<rev)
    {
        swap(arr[start],arr[rev]);
        start++;
        rev--;
    }

    for (int i=0;i<n;i++)
    {
       cout<<arr[i]<<" ";
    }
 return 0;
}