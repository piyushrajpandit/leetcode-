struct Node{
    Node* links[26]={};
    bool containKey(char ch){
        return (links[ch - 'a'] != NULL);
    }
    Node * get(char ch){
        return links[ch - 'a'];
    }
    void put(char ch ,Node* node){
        links[ch - 'a'] = node;
    }
};
class Trie{
    public: 
    Node * root;
    Trie(){
        root = new Node();

    }
    void insert(string word){
        Node * node = root;
        for(int i =0 ; i< word.size() ;i++){
            char ch = word[i];
            if(!node -> containKey(ch)){
                node->put(ch , new Node());
            }
            node = node->get(ch);
        }
    }
    bool search(string& s, int start, int len){
        Node * node = root;
        for(int i = start ; i< start + len ; i++){
            if( i>= s.size()){
                return false;
            }
            char ch = s[i];
            if(!node-> containKey(ch)){
                return false;
            }
            node= node->get(ch);
        }
        return true;
    }
};
class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        Trie trie;
        trie.insert(b);
        string temp = a;
        int count = 1;
        while(temp.size() < b.size()){
            temp += a;
            count++;
        }
        for(int i=0 ; i< a.size() ; i++){
            if( trie.search(temp, i ,b.size())){
                return count;
            }
        }
        temp += a;
        count++;
        for(int i =0 ; i< a.size() ;i++){
            if(trie.search (temp, i , b.size())){

                return count;
            }
        }
        return -1;
    }
};
