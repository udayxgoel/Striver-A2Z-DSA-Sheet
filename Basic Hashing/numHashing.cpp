#include<iostream>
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

    // pre computation
    int hash[n+1]={0};
    for(int i=0;i<n;i++){
        hash[arr[i]]++;
    }

    cout<<"Enter the number of queries: ";
    int q;
    cin>>q;
    while(q--){
        int x;
        cout<<"Enter the number to be searched: ";
        cin>>x;
        cout<<hash[x]<<endl;
    }

    return 0;
}