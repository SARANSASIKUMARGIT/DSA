
/**

C++ program for LC208. Implement Trie (Prefix Tree)
PS : A trie (pronounced as "try") or prefix tree is a tree data structure used to efficiently store and retrieve keys in a dataset of strings. 
     There are various applications of this data structure, such as autocomplete and spellchecker.
TIME COMPLEXITY  : O(N*words) in worst case complexity 
SPACE COMPLEXITY : O(N*words) for creating N*words number of Trie Nodes dynamically

Implement the Trie class:
  Trie() Initializes the trie object.
  void insert(String word) Inserts the string word into the trie.
  boolean search(String word) Returns true if the string word is in the trie (i.e., was inserted before), and false otherwise.
  boolean startsWith(String prefix) Returns true if there is a previously inserted string word that has the prefix prefix, and false otherwise.
 
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */

struct TrieNode
{
    struct TrieNode* links[26];
    bool isLeafNode = false;
};
class Trie {
public:
    TrieNode* root;
    Trie() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        struct TrieNode* currentRoot = root;
        for(int i=0;i<word.length();++i)
        {
            char c = word[i];
            if(!currentRoot->links[c-'a'])
            {
                currentRoot->links[c-'a'] = new TrieNode();
            }
            currentRoot = currentRoot->links[c-'a'];
        }
        currentRoot->isLeafNode = true;
    }
    
    bool search(string word) {
        TrieNode* currentRoot = root;
        for(int i=0;i<word.length();++i)
        {
            char c = word[i];
            if(!currentRoot->links[c-'a'])
                return false;
            currentRoot = currentRoot->links[c-'a'];
        }
        return currentRoot->isLeafNode;
    }
    
    bool startsWith(string prefix) {
        TrieNode* currentRoot = root;
        for(int i=0;i<prefix.length();++i)
        {
            char c = prefix[i];
            if(!currentRoot->links[c-'a'])
                return false;
            currentRoot = currentRoot->links[c-'a'];
        }

        return true;
    }
};

