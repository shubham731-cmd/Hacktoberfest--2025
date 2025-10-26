class Solution {
public:
    string lexSmallest(string s) {
        int n=s.size();
        string str;
        bool b=false;
        for(int i=1;i<=n;i++){
            string t=s;
            reverse(t.begin(),t.begin()+i);
            if(!b||t<str){
                str=move(t);
                b=true;
            }
        }
        for(int i=1;i<=n;i++){
            string t=s;
            reverse(t.end()-i,t.end());
            if(t<str) str=move(t);
        }
        return str;
    }
};
