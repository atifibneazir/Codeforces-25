#include<iostream>
using namespace std;
int main() {
    int n , m ;
    cin >> n >> m ;
    int time = 240-m ;
    int num_prob = 0 ;
    int sum = 0 ;
    for (int i = 1; i <= n; i++) {
        sum += 5 * i; 
        if (sum > time) break; 
        num_prob++;
    }
    cout << num_prob << endl ;
    return 0;
}