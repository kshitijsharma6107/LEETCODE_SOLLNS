class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
       map<int,int>mp;
       for(auto val:nums){
        mp[val]++;
       } 
       int maxi=0;
       for(auto p:mp){
        maxi=max(maxi,p.second);
       }
       int sum=0;
       for(auto p:mp){
        if(maxi==p.second){
            sum=p.second+sum;
        }

       }
       return sum ;
    }
};