
/**

C++ program for LC211. Design Add and Search Words Data Structure
PS : Design a data structure that supports adding new words and finding if a string matches any previously added string.
     Implement the WordDictionary class:
    WordDictionary() Initializes the object.
    void addWord(word) Adds word to the data structure, it can be matched later.
    bool search(word) Returns true if there is any string in the data structure that matches word or false otherwise. word may contain dots '.' where dots can be matched with any letter.

TIME COMPLEXITY  : O(N*words) where N = number of strings passed , words = length of the string at each corresponding passes,
SPACE COMPLEXITY : O(N*words) for addWord() call for creating N*words number of Trie Nodes dynamically at worst case if all strings are unique
 
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 
**/

struct TrieNode
{
    struct TrieNode* links[26];
    string availableLetters;
    bool isLeafNode=false;
};

class WordDictionary {
public:
    TrieNode* root;
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* currentRoot = root;
        for(int i=0;i<word.length();++i)
        {
            char c=word[i];
            if(!currentRoot->links[c-'a'])
            {
                currentRoot->links[c-'a'] = new TrieNode();
                (currentRoot->availableLetters) += c;
            }
            currentRoot = currentRoot->links[c-'a'];
        }
        currentRoot->isLeafNode = true;
    }

    bool allPossibleSearch(TrieNode* root,string& word,int startIdx)
    {
    
        while(startIdx<word.length())
        {
            char c = word[startIdx];
            if(c!='.')
            {
                if(!root->links[c-'a'])
                    return false;
                root = root->links[c-'a'];
            }
            else
            {
                if(!(root->availableLetters).length())
                    return false;
                string availableStr = root->availableLetters;
                for(int i=0;i<availableStr.length();++i)
                {
                    char ch = availableStr[i];
                    TrieNode* duplicateRoot = root->links[ch-'a'];
                    bool isWordFound = allPossibleSearch(duplicateRoot,word,startIdx+1);
                    if(isWordFound)
                        return true;
                }
                return false;
            }
            ++startIdx;
        }
        return root->isLeafNode;
    }
    
    bool search(string word) {
        return allPossibleSearch(root,word,0);
    }
};


