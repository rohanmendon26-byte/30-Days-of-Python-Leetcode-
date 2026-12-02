class Solution {
public:

    int findstudents(vector<int>& nums, int pages){
        int students=1;
        int pagestudents=0;

        for(int i=0;i<nums.size();i++){
            if(nums[i]+pagestudents<=pages)
               pagestudents+=nums[i];
            else{
                students+=1;
                pagestudents=nums[i];
            }
        }
        return students;
    }


    int splitArray(vector<int>& nums, int k) {
        int n=nums.size();

        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);

        if(k>n)
           return -1;

        while(low<=high){
            int mid=low+(high-low)/2;
            int students=findstudents(nums,mid);
            if(students>k)
               low=mid+1;
            else
               high=mid-1;
        }
        return low;
    }
};