class Solution {
    public int trap(int[] nums) {
        int n=nums.length;
        int[] pge=new int[n];
        int[] nge=new int[n];

        pge[0]=nums[0];
        nge[n-1]=nums[n-1];

        for(int i=1;i<n;i++){
            pge[i]=Math.max(nums[i],pge[i-1]);
        }
        for(int i=n-2;i>=0;i--){
            nge[i]=Math.max(nums[i],nge[i+1]);
        }

        int count=0;

        for(int i=1;i<n-1;i++){
            count+=(Math.min(nge[i],pge[i])-nums[i]);
        }
        return count;
    }
}