class Solution {
    public int[] maxSlidingWindow(int[] nums, int k) {
        int n=nums.length;
        Deque<Integer>dq=new ArrayDeque<>();
        int i=0;
        int len=n-(k-1);
        int[] ans=new int[len];
        int l=0;
        while(i<n){
            while(dq.size()>0 && nums[dq.peekLast()]<=nums[i]){
                dq.removeLast();
            }
            dq.addLast(i);
            if(dq.size()>k){
                dq.removeFirst();
            }
            while(dq.peekFirst()<=i-k){
                dq.removeFirst();
            }
            if(i>=k-1 && dq.size()>0){
                ans[l]=nums[dq.peekFirst()];
                l++;
            }
            i++;
        }
        return ans;
    }
}