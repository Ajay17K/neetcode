class WordDictionary {
public:
    vector<string>str;
    WordDictionary() {
        
    }
    
    void addWord(string word) {
        str.push_back(word);
    }
    
    bool search(string word) {
        for(string s: str){
            if(s.length()!=word.length()){
                continue;
            }
            int i=0;
            while(i<s.length()){
                if(s[i]==word[i]||word[i]=='.'){
                    i++;
                }
                else{
                    break;
                }
            }
            if(i==s.length()){
                return true;
            }
        }
        return false;
    }
};
