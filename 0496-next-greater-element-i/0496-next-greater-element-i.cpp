class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        vector<int> nge;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(nums1[i]==nums2[j]){
                    bool found=false;
                    for(int k=j+1; k<m; k++){
                        if(nums2[k]>nums2[j]){
                            nge.push_back(nums2[k]);
                            found=true;
                            break;
                        }
                    }
                    if(found==false){
                        nge.push_back(-1);
                    }

                }
            }
        }
        return nge;
    }
};