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
                bool isPrefix=true,isSuffix=true;
                for(int m=0;m<str1.length();++m)
                {
                    if(str1[m]!=currentStr[m])
                    {
                        isPrefix=false;
                        break;
                    }
                }

                for(int m=(currentStr.length()-str1.length());m<currentStr.length() && isPrefix;++m)
                {
                    if(str1[m]!=currentStr[m])
                    {
                        isSuffix=false;
                        break;
                    }
                }

                if(isPrefix && isSuffix)
                    ++count;
            }
        }

        return count;
    }
};
