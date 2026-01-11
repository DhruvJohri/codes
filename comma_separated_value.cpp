#include<bits/stdc++.h>
using namespace std;
//size of array is not given

int main(){
//solve -> "1,2,3,4,5,6,7,8,9"

string input;
cout<<"Enter the comma separated values: "<<endl;
getline(cin, input);
//now convert the string to array of integers

stringstream ss(input);

//solve -> "1 2 3 4 5 6 7 8 9"
//class to convert string to stream
//stringstream -> "1" ,"2" ,"3" ,"4" ,"5" ,"6" ,"7" ,"8" ,"9"
vector<int> arr;//dynamic array to store the integers

string temp;
//give single quote ',' as delimiter
//for space just remove comma and give space in single quote ' '
while(getline(ss, temp, ',')){//from ss value is inserted into temp string one by one
    int num = stoi(temp);//convert string to integer
    arr.push_back(num); //stored in array arr
}


//new

// vector<int> arr;
//     string input;
//     getline(cin, input);
//     stringstream ss(input);
//     int num;
//     char c;
//     while (ss >> num) {
//         arr.push_back(num);
//         ss >> c;  // Skip the comma
//     }

cout<<"The elements of comma separated array are: "<<endl;
for(int a: arr){
    cout<<a<<" ";   
}



    return 0;
}