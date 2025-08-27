#include<bits/stdc++.h>
using namespace std;
 struct cmp
    {
        bool operator ()(vector<int>& a,vector<int>& b)
        {
            if(a[1]==b[1]&&a[2]>b[2])
            {
                return false;
            }
            else if(a[1]>b[1])
                return false;
            
            return true;
        }
    };

class Solution {
public:
    // const bool cmp(vector<int> a,vector<int> b)
    // {
    //     if(a[1]==b[1]&&a[2]>b[2])
    //     {
    //         return true;
    //     }
    //     else if(a[1]>b[1])
    //         return true;
            
    //     return false;
    // }
    
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        
    sort(trips.begin(),trips.end(),cmp());
    
     for(int i=0;i<trips.size();i++)
    {
        cout<<trips[i][1]<<" "<<trips[i][2]<<"\n";
    }
    
        return true;
    }
};
int main()
{
    vector<vector<int>>trips={{3,2,7},{3,7,9},{8,3,9}};

    Solution s;
    cout<< s.carPooling(trips,3);
    return 0;
}