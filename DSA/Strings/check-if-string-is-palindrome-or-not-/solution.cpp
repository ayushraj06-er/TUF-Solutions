class Solution{	
	public:		
		bool palindromeCheck(string& s){
			//your code goes here
            bool flag=true;
            int  n=s.size();
            int st=0,end=n-1;
            while(st<=end){
                if(s[st]!=s[end]){
                    return false;
                }
                st++;
                end--;
            }
            return flag;
            
		}
};