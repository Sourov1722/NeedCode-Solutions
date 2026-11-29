class Solution {
public:
    bool isAnagram(string s, string t) {
         if(s.size()!=t.size()){
         return false;
    }
    map<char, int> m;
    for (int i = 0; i < s.size(); i++)
    {
        m[s[i]]++;
    }
    int flag = 0;
    for (int i = 0; i < t.size(); i++)
    {
        if (m[t[i]])
        {
            m[t[i]]--;
        }
        else
        {

            flag = 1;
        }
    }
    if (!flag)
       return true;
    else
      return false;
        
    }
};
