class Solution {
public:
    bool canAliceWin(int n) {
        int i;
        if(n<10)
        return false;
        for(i=10;n<i;i--)
        {
            n-=i;
        }
        if((10-i)%2!=0){
            return false;
        }
        return true;
    }
};