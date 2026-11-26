class Solution {
public:
    bool find(bool curr,int num,int n){
        if(num>n){
            if(curr==true) return false;
            return true;
        }
        return find(!curr,num-1,n-num);
    }
    bool canAliceWin(int n) {
        return find(1,10,n);
    }
};