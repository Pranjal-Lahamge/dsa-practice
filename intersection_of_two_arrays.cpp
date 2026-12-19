#include <iostream>
using namespace std;

void unique_elements(int arr1[100],int arr2[100], int n,int m) {
   int i;
   for( i=0;i<n;i++)
   
   {
    bool isunique=true;
    for(int j=0;j<m;j++)
    {
        if(arr1[i]==arr2[j]&&i!=j)
        {
            isunique=false;
            break;
        }
    }
    if(isunique==false)
    {
    cout<<arr1[i]<<" ";
    }
   }
  
}

int main() {
    int arr1[100],arr2[100], n,m;
    cout << "Enter the size of array1 and array2: ";
    cin >> n>>m;

    cout << "Enter the elements of array1:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }

    
    cout << "Enter the elements of array2:\n";
    for (int i = 0; i < m; i++) {
        cin >> arr2[i];
    }

    unique_elements(arr1,arr2,n,m) ;

    return 0;
}
