class Solution {
public:
    int minElement(vector<int>& nums) {
        int n=nums.size();
        
        
        for(int i=0;i<n;i++){
            string s=to_string(nums[i]);
            int j=0;
            int sum=0;;
            while(s[j]!='\0'){
                sum +=s[j]-'0';
                j++;
            }
            nums[i]=sum;
        }
        int min=nums[0];
        for(int i=1;i<n;i++){
           
            if(nums[i]<min){
                min=nums[i];
            }                               

        }
        return min;
        
    }
};