class Solution {
public:
    bool isPowerOfTwo(int n) {
        return p(n);
        
    }

    bool p(int n){

        if(n==1){
            return true;
        }

        else if(n==0) return false;
        
        else if(n%2!=0) return false;
        else if(n%2==0){
            n=n/2;
        }
        

        return p(n);
    }



};