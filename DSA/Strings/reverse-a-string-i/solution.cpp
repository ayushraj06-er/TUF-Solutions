class Solution{	
public:		
	vector<char> reverseString(vector<char>& s){
		//your code goes here
        int st=0,end=s.size()-1;
        while(st<end){
            swap(s[st],s[end]);
            st++;
            end--;
        }
        return s;
	}
};