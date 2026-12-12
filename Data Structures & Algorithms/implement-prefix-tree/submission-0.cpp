class PrefixTree {
public:
    struct TrieNode{
        bool isEOD;
        TrieNode* child[26];
    };
    TrieNode* genNode(){
        TrieNode* newNode = new TrieNode();
        newNode->isEOD=false;
        for(int i=0;i<26;i++){
            newNode->child[i]=nullptr;
        }
        return newNode;
    }
    TrieNode* root;
    PrefixTree() {
        root= genNode();
    }
    
    void insert(string word) {
        TrieNode* ptr = root;
        for(char c: word){
            int idx = c-'a';
            if(ptr->child[idx]==nullptr){
                ptr->child[idx]=genNode();
            }
            ptr = ptr->child[idx];
        }
        ptr->isEOD = true;
    }
    
    bool search(string word) {
        TrieNode* ptr = root;
        for(char c: word){
            int idx = c-'a';
            if(ptr->child[idx]==nullptr){
                return false;
            }
            ptr = ptr->child[idx];
        }
        return ptr->isEOD;
    }
    
    bool startsWith(string prefix) {
        TrieNode* ptr = root;
        int i=0;
        for(i=0;i<prefix.size();i++){
            int idx = prefix[i]-'a';
            if(ptr->child[idx]==nullptr){
                return false;
            }
            ptr = ptr->child[idx];
        }
        if(i==prefix.size()){
            return true;
        }
        return false;
    }
};
