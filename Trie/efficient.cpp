#include<iostream>
using namespace std;

class Trie {
     private:
        bool isValidWord;
        Trie * subTries[26];

public:
    Trie() {
        isValidWord = false;
        for(int i = 0; i!= 26; i++)
            subTries[i] = nullptr;
    }
    
    void insert(string word) {
        Trie * subtrie_ptr = this;
        for(auto &c : word)
        {
            if(not subtrie_ptr->subTries[c-'a'])
                subtrie_ptr->subTries[c-'a'] = new Trie();

            subtrie_ptr = subtrie_ptr->subTries[c-'a'];
        }
        subtrie_ptr->isValidWord = true;
    }
    
    bool search(string word) {
        Trie * subtrie_ptr = this;
        for(auto &c : word)
        {
            if(not subtrie_ptr->subTries[c-'a'])
                return false;
            subtrie_ptr = subtrie_ptr->subTries[c-'a'];    
        }
        return subtrie_ptr->isValidWord;
    }
    
    bool startsWith(string prefix) {
        Trie * subtrie_ptr = this;
        for(auto &c : prefix)
        {
            if(not subtrie_ptr->subTries[c-'a'])
                return false;
            subtrie_ptr = subtrie_ptr->subTries[c-'a'];    
        }
        return true;}
        
};


   
