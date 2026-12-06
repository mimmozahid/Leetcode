class Solution {
public:
    void f (vector<vector<int>> &ans, vector<int> &v, vector<int> &a, vector<int> &freq)
    {
        if (a.size() == v.size())
        {
            ans.push_back (a);
            return;
        }
        for (int i = 0; i < (int)v.size(); i++)
        {
            if (!freq[i])
            {
                a.push_back(v[i]);
                freq[i] = 1;
                f (ans, v, a, freq);
                freq[i] = 0;
                a.pop_back ();
            }
        }
    }

    vector<vector<int>> permute(vector<int>& v) {
        vector<vector<int>> ans;
        vector<int> a;
        vector<int> freq((int)v.size()+1, 0);

        f (ans, v, a, freq);
        return ans;
    }
};
