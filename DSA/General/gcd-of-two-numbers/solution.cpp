class Solution {
public:
    int GCD(int n1,int n2) {
        int ans=-1;
        for(int i=1;i<=n1;i++){
           if(n1%i==0){
            for(int j=1;j<=n2;j++){
                if(n2%j==0){
                    if(i==j){
                        ans=max(ans,i);
                    }
                }
            }
           } 
        }
        return ans;
    }
};