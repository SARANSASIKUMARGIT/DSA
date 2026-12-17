
/*
    C++ Solution for LC3042. Count Prefix and Suffix Pairs I
    PS : You are given a 0-indexed string array words.
        Let's define a boolean function isPrefixAndSuffix that takes two strings, str1 and str2:
        isPrefixAndSuffix(str1, str2) returns true if str1 is both a prefix and a suffix of str2, and false otherwise.
        For example, isPrefixAndSuffix("aba", "ababa") is true because "aba" is a prefix of "ababa" and also a suffix, but isPrefixAndSuffix("abc", "abcd") is false.
        Return an integer denoting the number of index pairs (i, j) such that i < j, and isPrefixAndSuffix(words[i], words[j]) is true.

    TIME COMPLEXITY  : O((N^2)*Len(str1)) in worst case complexity if str1.length()<str2.length() && str1's index < str2's index in vector 'words'
    SPACE COMPLEXITY : O(1)  
*/

class Solution {
public:
    int countPrefixSuffixPairs(vector<string>& words) {
        int count = 0;
        for(int i=0;i<words.size()-1;++i)
        {
            string str1=words[i];
            for(int j=i+1;j<words.size();++j)
            {
                string currentStr=words[j];
                if(str1.length()>currentStr.length())
                    continue;
                else {
                    bool isPrefix=true,isSuffix=true;
                for(int m=0;m<str1.length();++m)
                {
                    if(str1[m]!=currentStr[m])
                    {
                        isPrefix=false;
                        break;
                    }
                }
                int startRangeforSuffix = currentStr.length()-str1.length();
                for(int m=startRangeforSuffix;m<currentStr.length() && isPrefix;++m)
                {
                    if(str1[m-startRangeforSuffix]!=currentStr[m])
                    {
                        isSuffix=false;
                        break;
                    }
                }

                if(isPrefix && isSuffix)
                    ++count;
                }
            }
        }

        return count;
    }
};
