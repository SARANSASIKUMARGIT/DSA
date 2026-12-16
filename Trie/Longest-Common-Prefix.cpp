class Solution {
public:
    struct TrieNode
    {
        struct TrieNode* links[26];
        bool isLeafNode=true;
    };
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size()==0)
            return "";
        if(strs.size()==1)
            return strs[0];
        string commonPrefix=strs[0],tempCommonPrefix="";
        struct TrieNode* root = new TrieNode();
        root->isLeafNode=false;
        struct TrieNode* tempNode = root;
        for(int i=0;i<(strs[0]).length();++i)
        {
            tempNode->isLeafNode=false;
            tempNode->links[(strs[0][i])-'a'] = new TrieNode();
            tempNode = tempNode->links[(strs[0][i])-'a'];
        }
        tempNode=root;
        for(int i=1;i<strs.size();++i)
        {
            string currentStr=strs[i];
            tempCommonPrefix="";
            tempNode=root;
            bool isChainBreak=false;
            for(int j=0;j<currentStr.length();++j)
            {
                if(tempNode->links[currentStr[j]-'a'])
                {
                    if(!isChainBreak)
                        tempCommonPrefix+=currentStr[j];
                    tempNode = tempNode->links[currentStr[j]-'a'];
                }
                else
                {
                    isChainBreak=true;
                    tempNode->links[currentStr[j]-'a'] = new TrieNode();
                    tempNode->isLeafNode = false;
                    tempNode=tempNode->links[currentStr[j]-'a'];
                }
            }
            if((commonPrefix.length()==0 && i==1) || commonPrefix.length()>tempCommonPrefix.length())
                commonPrefix=tempCommonPrefix;

        }

        return commonPrefix;
    }
};
