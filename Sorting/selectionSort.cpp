#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++){
        cout<<"Enter the element "<<i+1<<": ";
        cin>>arr[i];
    }

    // selection sort
    for(int i=0;i<=n-2;i++){
        int miniIndex=i;
        for(int j=i;j<=n-1;j++){
            if(arr[j]<arr[miniIndex]){
                miniIndex=j;
            }
        }
        swap(arr[i], arr[miniIndex]);
    }

    cout<<"The sorted array is: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}