/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    void dfs(Node* node,Node* clone_n,unordered_map<Node*,Node*>&mp){
        if(node==nullptr){
            return;
        }
        for(auto &nei: node->neighbors){
            if(mp.find(nei) == mp.end()){
                Node* clone = new Node(nei->val);
                mp[nei]=clone;
                clone_n->neighbors.push_back(clone);
                dfs(nei,clone,mp);
            }
            else{
                clone_n->neighbors.push_back(mp[nei]);
            }
        }
        
    }
    Node* cloneGraph(Node* node) {
        if(node==nullptr){
            return nullptr;
        }
        Node * clone = new Node(node->val);
        unordered_map<Node*,Node*>mp;
        mp[node]=clone;
        dfs(node,clone,mp);
        return clone;
    }
};
