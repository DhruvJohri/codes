#include<bits/stdc++.h>
using namespace std;
//size of array is not given

int main(){
//solve -> "1 2 3 4 5 6 7 8 9"

string input;
cout<<"Enter the space separated values: "<<endl;
getline(cin, input);
//now convert the string to array of integers

stringstream ss(input);

//solve -> "1 2 3 4 5 6 7 8 9"
//class to convert string to stream
//stringstream -> "1" "2" "3" "4" "5" "6" "7" "8" "9"

vector<int> arr;//dynamic array to store the integers
int num;
while(ss>>num){//from ss valuue is inserted into num one by one
    arr.push_back(num); //stored in aarray arr
}

cout<<"The elements of space separated array are: "<<endl;
for(int a: arr){
    cout<<a<<" ";   
}



    return 0;
}