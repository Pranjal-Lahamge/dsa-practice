#include <iostream>
using namespace std;

void unique_elements(int arr[100], int n) {
   int i;
   for( i=0;i<n;i++)
   
   {
    bool isunique=true;
    for(int j=0;j<n;j++)
    {
        if(arr[i]==arr[j]&&i!=j)
        {
            isunique=false;
            break;
        }
    }
    if(isunique==true)
    {
    cout<<arr[i]<<" ";
    }
   }
  
}

int main() {
    int arr[100], n;
    cout << "Enter the size of array: ";
    cin >> n;

    cout << "Enter the elements of array:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    unique_elements(arr,n) ;

    return 0;
}
