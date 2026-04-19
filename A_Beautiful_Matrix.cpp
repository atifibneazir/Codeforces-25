#include<iostream>
#include <cmath>
using namespace std;
int main() {
    int n=5 , m=5 ;
    int p , q ;
    int arr[5][5] ;
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            cin >> arr[i][j] ;
            if(arr[i][j]==1){
                p = i+1 ;
                q = j+1 ;
            }
        }
    }
    
    cout << (abs(3-p) + abs(3-q)) << endl ;

    return 0;
}

