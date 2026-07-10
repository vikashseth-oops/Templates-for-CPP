class Trie {
public:
    class Node {
        public:
        vector<Node *> child;
        bool eow;
        Node(){
            child.resize(26 , NULL);
            eow = false;
        }
    }; 
    Node* root;
    Trie() {
        root = new Node();
    }

    void insert(string word) {
        int n = word.size();
        Node* curr = root;
        for (int i = 0; i < n; i++) {
            int idx = word[i] - 'a';
            if (curr->child[idx] == NULL){
                curr->child[idx] = new Node();
            }
            curr = curr->child[idx];
             if(i == word.size()-1) curr->eow = true;
        }
    }

    bool search(string word) {
        int n = word.size();
        Node* curr = root;
        for(int i = 0; i < n; i++){
            int idx = word[i]-'a';
            if(curr->child[idx] != NULL){
                curr = curr->child[idx];
            }
            else
                return false;
            if(i == n-1 && curr->eow != true)
                return false;
        }
        return true;
    }

    bool startsWith(string prefix) {
        int n = prefix.size();
        Node* curr = root;
        for(int i = 0; i < n; i++){
            int idx = prefix[i]-'a';
            if(curr->child[idx] != NULL){
                curr = curr->child[idx];
            }
            else{
                return false;
            } 
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);