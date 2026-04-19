#include<iostream>
#include<set>
using namespace std;
int main() {
    string s ;
    cin >> s ;
    set<char> unique_chars(s.begin(), s.end()); 
    int count = unique_chars.size(); 
    if(count %2 == 0){
        cout << "CHAT WITH HER!" << endl; 
    }
    else{
        cout << "IGNORE HIM!" << endl; 
    }
    return 0;
}