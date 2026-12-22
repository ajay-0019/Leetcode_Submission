class Solution {
public:
    vector<string> reorderLogFiles(vector<string>& logs) {
        vector<string> let,dig;
        for(auto &str:logs){
            int pos=str.find(' ');
            if(isdigit(str[pos+1])){
                dig.push_back(str);
            }else{
                let.push_back(str);
            }
        }
        sort(let.begin(),let.end(),[](const string&a,const string&b){
            string s1=a.substr(a.find(' ')+1);
            string s2=b.substr(b.find(' ')+1);
            if(s1==s2){
                return a.substr(0,a.find(' '))<b.substr(0,b.find(' '));
            }
            return s1<s2;
        });
        let.insert(let.end(),dig.begin(),dig.end());
        return let;
    }
};