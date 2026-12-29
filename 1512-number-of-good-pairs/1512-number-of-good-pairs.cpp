class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int count=0;
        int n=nums.size();
        for(int i=0;i<n-1;i++){
            int j=i+1;

            while(j<n){
        
            if(i<j){
                
               if(nums[i]== nums[j++]){
                count++;

               }
            }   

          }
        }
        return count;
        
    }
};