class WordDictionary {
public:
    struct TrieNode{
        bool isEND;
        TrieNode* child[26];
    };
    TrieNode* genNode(){
        TrieNode* node = new TrieNode();
        node->isEND=false;
        for(int i=0;i<26;i++){
            node->child[i] = nullptr;
        }
        return node;
    }
    TrieNode* root;
    WordDictionary() {
        root = genNode();
    }
    void addWord(string word) {
        TrieNode* ptr = root;
        for(auto ch: word){
            int idx = ch-'a';
            if(ptr->child[idx] == nullptr){
                ptr->child[idx]=genNode();
            }
            ptr = ptr->child[idx];
        }
        ptr->isEND=true;
    }
    bool dfs(int i, TrieNode* node, string &str){
        if(i==str.size()){
            return node->isEND;
        }
        if(str[i]=='.'){
            for(int j=0;j<26;j++){
                if(node->child[j]==nullptr){
                    continue;
                }
                if(dfs(i+1,node->child[j],str)){
                    return true;
                }
            }
            return false;
        }
        int idx = str[i]-'a';
        if(node->child[idx]==nullptr){
            return false;
        }
        node = node->child[idx];
        return dfs(i+1,node,str);
    }
    bool search(string word) {
        TrieNode* ptr = root;
        return dfs(0,ptr,word);
    }
};
