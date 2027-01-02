class Solution {
public:
    int merge(vector<int> &arr,int st, int end, int mid){
        int count=0;
        int j=mid+1;

        for(int i=st;i<=mid;i++){
            while(j<=end && (long long)arr[i]>2LL*arr[j]){
                j++;
            }
            count+=(j-(mid+1));
        }
        
        vector<int> temp;
        int i=st;
        j=mid+1;
        while(i<=mid && j<=end){
            if(arr[i]<=arr[j]){
                temp.push_back(arr[i]);
                i++;
            }
            else{
                temp.push_back(arr[j]);
                j++;
            }
        }
        while(i<=mid){
            temp.push_back(arr[i++]);
        }
        while(j<=end){
            temp.push_back(arr[j++]);
        }

        for(int k=0;k<temp.size();k++){
            arr[st+k]=temp[k];
        }
        return count;
    }

    int mergesort(vector<int> &arr, int st, int end){
        if(st<end){
            int mid=st+(end-st)/2;
            int leftcount=mergesort(arr,st,mid);
            int rightcount=mergesort(arr,mid+1,end);

            int invcount=merge(arr,st,end, mid);
            return leftcount+rightcount+invcount;
        }
        return 0;
    }


    int reversePairs(vector<int>& nums) {
        return mergesort(nums, 0, nums.size() - 1);
    }
};