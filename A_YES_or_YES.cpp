#include<iostream>
using namespace std;
int main() {
    int tt;
    cin >> tt ;
    while (tt--){
        string s, s2 , s3;
        cin >> s ;
        s2 = "yes" ;
        s3 = "YES" ;
        int n = 3 ;
        int count = 0 ;
        for(int i=0 ; i<n ; i++){
            if(s[i]==s2[i] || s[i]==s3[i]){
                count ++ ;
            }
        }
        if(count == n){
            cout << "YES" << endl; 
        }
        else{
            cout << "NO" << endl; 
        }
    }
    
    return 0;
}