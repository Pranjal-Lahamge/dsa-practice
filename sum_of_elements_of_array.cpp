/*Problem: print the sum of all elements of array as well as a new arry whose element is sum of its previous 
example arr=[5,4,3,6,2]
ans arrnew=[5,9,12,18,20]
sum=20;*/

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

    int sum=0;

    int arrsum[100];

    for(int i=0;i<n;i++)
    {
        sum=sum+arr[i];
        arrsum[i]=sum;
    }
    
    cout<<sum<<"\n";

    for(int i=0;i<n;i++)
    {
        cout<<arrsum[i]<<" ";
    }
   
 return 0;
}