#include<iostream>
#include<string>
using namespace std;
int main() {
    int t;
    cin >> t; 
    while(t--){
        int n ; 
        cin >> n ;
        char s[n] ;
        cin >> s ;
        int count = 0 ;
        int vr = 0 ;
        for(int i=1 ; i<=n ; i++){
            if(i%2!=0){
                count ++ ;
            }
            else{
                if(s[i-1]==s[i]){
                    count += 2 ;
                    i++ ;
                }
            }
            vr = i ;
        }
        if(vr==count){
            cout << "YES" <<endl ;
        }
        else{
            cout << "NO" << endl ;
        }
    }
    return 0;
}