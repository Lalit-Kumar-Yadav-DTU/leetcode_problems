class Solution {
public:
    bool checkString(string s) {
        // int lastA = 0, firstB = 0, cntA=0, cntB = 0;
        // for(int i=0; i<s.length(); i++){
        //     if(s[i] == 'a'){
        //         lastA = i;
        //         cntA++;
        //     }
        //     else if(firstB == 0){
        //         firstB = i;
        //         cntB++;
        //     }
        // }
        // // cout<<lastA<<endl;
        // // cout<<firstB<<endl;
        // if(cntA==0 || cntB==0) return true;
        // return lastA < firstB;
//##################################
        //optimal
        for(int i=1; i<s.length(); i++){
            if(s[i]=='a' && s[i-1]=='b') return false;
        }
        return true;

    }
};