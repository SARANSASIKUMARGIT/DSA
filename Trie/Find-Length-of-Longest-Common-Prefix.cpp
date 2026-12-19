
/**

C++ program for LC3043. Find the Length of the Longest Common Prefix
PS : Return the length of the longest common prefix among all pairs. If no common prefix exists among them, return 0.

TIME COMPLEXITY  : O( len(arr1str1+...+arr1strN) + len(arr2str1+...+arr2strN) ) 
SPACE COMPLEXITY : O(U) where U = number of unique numbers * their corresponding number of digits from integer array1
 
**/


struct TrieNode
{
    struct TrieNode* links[10];
    bool isLeafNode = false;
};

class Solution {
public:
    TrieNode* insert(TrieNode* root,int num)
    {
        if(!num)
            return root;
        TrieNode* parentNode = insert(root,num/10);
        if(!parentNode->links[(num%10)])
            parentNode->links[(num%10)] = new TrieNode();

        return parentNode->links[(num%10)];
    }

    int prefixLength(TrieNode* root,string& str,int currentLength)
    {
        int currentIdx = str.length()-currentLength-1;
        if(currentIdx<0)
            return currentLength;
        if(root->links[str[currentIdx]-'0'])
            return prefixLength(root->links[str[currentIdx]-48],str,currentLength+1);
        return currentLength;
    }

    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        if(!arr1.size() || !arr2.size())
            return 0;
        int longestPrefixLength=0,tempPrefixLength=0;
        TrieNode* root = new TrieNode();
        for(int i=0;i<arr1.size();++i)
        {
            int num = arr1[i];
            TrieNode* lastTrieNode = insert(root,num);
            lastTrieNode->isLeafNode = true;
        }
        
        for(int i=0;i<arr2.size();++i)
        {
            int num = arr2[i];
            string tempStr = "";
            while(num)
            {
                tempStr += ((num%10)+48);
                num/=10;
            }
            tempPrefixLength = prefixLength(root,tempStr,0);
            longestPrefixLength = (tempPrefixLength>longestPrefixLength)?tempPrefixLength:longestPrefixLength;
        }
        
        return longestPrefixLength;
    }
};
