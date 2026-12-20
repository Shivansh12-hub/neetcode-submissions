class Solution {
public:

    void merg( vector<int>& nums, int low, int mid, int high){
        int i = low;
        int j = mid +1;
        int k = 0;
        vector<int> temp(high-low+1);


        while(i <= mid && j<=high){
            if(nums[i]<nums[j]){
                temp[k++] = nums[i++];
            }
            else{
                temp[k++] = nums[j++];
            }
        }
        while(i<=mid){
            temp[k++] = nums[i++];
        }
        while(j<=high){
            temp[k++] = nums[j++];
        }

        for(int i = low, k = 0; i<=high; i++, k++){
            nums[i] = temp[k];
        }
    }

    void mergSort(vector<int>& nums, int low, int high){
        if (low >=high) return;
        int mid = low + (high - low)/2;

        // left divide
        mergSort(nums, low, mid);

        // right divide
        mergSort(nums, mid+1, high);

        // merg both

        merg(nums, low, mid, high);
    }
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        mergSort(nums, 0, n-1);
    }
};