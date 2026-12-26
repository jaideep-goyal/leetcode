class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>onoff(101,false);
        vector<int>ans;
        for(int i=0;i<bulbs.size();i++){
            onoff[bulbs[i]]=!onoff[bulbs[i]];
        }
        for(int i=1;i<101;i++){
            if(onoff[i]) ans.push_back(i);
        }
        return ans;
    }
};