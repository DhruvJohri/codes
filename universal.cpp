
# include <bits/stdc++.h>
using namespace std;

vector<int> input_any_array() {
    vector<int> arr;
    string input;
    getline(cin, input);

    for(char &ch : input) {
        if(ch == ',' || ch == '[' || ch == ']')
            ch = ' ';
    }

    stringstream ss(input);
    int num;

    while(ss >> num) {
        arr.push_back(num);
    }

    return arr;
}

int main() {
    vector<int> arr = input_any_array();

    for(int x : arr)
        cout << x << " ";

    return 0;
}
