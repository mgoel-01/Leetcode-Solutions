class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        string check="H"+hamsters+"H";
        for(int i=1;i<=n;i++){
            if(check[i+1]=='H' && check[i]=='H' && check[i-1]=='H')return -1;
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            if(check[i]=='H'){
                if(check[i-1]=='F')continue;
                else if(check[i+1]=='.'){
                    ans++;
                    check[i+1]='F';
                    continue;
                }
                else if(check[i-1]=='.'){
                    ans++;
                    continue;
                }
            }
        }
        return ans;
    }
};