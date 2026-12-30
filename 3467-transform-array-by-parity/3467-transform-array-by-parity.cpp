class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        int n=nums.size();
        vector<int>sorted(n);
        for(int i=0;i<n;i++){
            if(nums[i]%2 ==0){
                nums[i]=0;
            }
            else
                nums[i]=1;
        }
       
        for(int j=0;j<n-1;j++){
            for(int i=0;i<n-j-1;i++){
            if(nums[i]>nums[i+1]){
                int temp=nums[i+1];
                nums[i+1] =nums[i];
                nums[i]=temp;
            }}
        }
        return nums;
        

        
    }
};