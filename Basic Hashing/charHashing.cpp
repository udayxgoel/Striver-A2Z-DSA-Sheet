#include<iostream>
using namespace std;

int main()
{
    string s;
    cout<<"Enter the string: ";
    cin>>s;

    // pre computation
    int hash[256]={0};
    for(int i=0;i<s.length();i++){
        hash[s[i]]++;
    }

    cout<<"Enter the number of queries: ";
    int q;
    cin>>q;
    while(q--){
        char c;
        cout<<"Enter the character to be searched: ";
        cin>>c;
        cout<<hash[c]<<endl;
    }
    return 0;
}