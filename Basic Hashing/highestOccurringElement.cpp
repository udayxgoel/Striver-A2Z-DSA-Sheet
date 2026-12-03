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

    // pre computation
    map<int,int> hash;
    for(int i=0;i<n;i++){
        hash[arr[i]]++;
    }

    int maxFreq=0;
    int maxElement=0;
    
    for (auto i:hash){
        if(i.second>maxFreq){
            maxFreq=i.second;
            maxElement=i.first;
        }
    }
    cout<<"The highest occurring element is: "<<maxElement<<endl;

    return 0;
}