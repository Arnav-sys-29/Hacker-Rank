class Solution {
public:
    bool canAliceWin(int n) {
        int i;
        bool aliciya=true;
        for(i=10;n>=i;i--)
        {
            n-=i;
            aliciya=!aliciya;
        }
        return !aliciya;
    }
};