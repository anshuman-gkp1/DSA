#include<bits/stdc++.h>
using namespace std;
class Solution {
    
    private:
    int f(int n){
        //base case
        
        return n==1?1: 1+2*f(n-1);
    }
    public:
    int towerOfHanoi(int n, int from, int to, int aux) {
        // code here
        return f(n);
        
    }
};
int main(){
 
   return 0;
}