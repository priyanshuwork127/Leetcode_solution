class Solution {
public:
    string decryptMessage(string s) {
       vector<string> arr;
        stringstream ss(s);
        string token;
        while(ss>>token){
            arr.push_back(token);
        }
        string ans="";
        for(int i=0;i<arr.size();i++){
            int pos=arr[i].find('#');
            string word=arr[i].substr(0,pos);
            int key=stoi(arr[i].substr(pos+1));
            key%=26;
            for(int j=0;j<word.size();j++){
                word[j]='a'+(word[j]-'a'-key+26)%26;
            }
            if(i>0){
                ans+=" ";
            }
            ans+=word;
        }
    return ans;
    }
};