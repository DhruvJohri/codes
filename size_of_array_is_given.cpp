#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin >> n;
    vector<int> arr;
    // int i;
    cout<<"Enter the elements of array: ";

    for(int i=0 ; i<n ; i++){
        int num;
        cin>>num;
        arr.push_back(num);
    }
    for(int a: arr){
        cout<<a<<" ";
    }
    return 0;
}