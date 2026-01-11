#include<bits/stdc++.h>
using namespace std;


int main(){
//code to take input for comma separated values and space k liye char c ko hta dena 
    // string input;
    // getline(cin,input);
    // stringstream ss(input);
    // vector<int> arr;
    // // int n=sizeof(arr)/sizeof(arr[0]);
    // int num;
    // char c;
    // while(ss>>num){
    //     arr.push_back(num);
    //     // ss>>c; //to skip the comma
        
    // }
    // int n=arr.size(); //size of array
    // for(int i=0;i<n;i++){
    //     cout<<arr[i]<<" ";
    // }

    //TAKING INPUT IN THE FORMAT [1,2,3,4,5]
    string input;
    getline(cin, input);
    stringstream ss(input);
    vector<int> arr;
    char c;
    while (ss >> c) {
         if (c != ',' && c != '[' && c != ']') {
         ss.unget();
         int num;
         ss >> num;
         arr.push_back(num);
        }   
    }

    for(int a: arr){
        cout<<a<<" ";
    }
    return 0;
}
