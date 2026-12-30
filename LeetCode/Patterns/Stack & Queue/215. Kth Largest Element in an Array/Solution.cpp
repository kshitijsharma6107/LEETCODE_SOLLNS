class Solution {
public:
  int getleftchild(int pos , int size){
    int lc=2*pos+1;
    return (lc<size?lc:-1);
  }
   int getrightchild(int pos , int size){
   int  rc=2*pos+2;
    return (rc<size?rc:-1);
  } 
  void doprecolate(int pos , vector<int>&heap,int size ){
    int lc= getleftchild(pos,size);
    int rc= getrightchild(pos,size);
    int maxpos = pos ;
    if(lc!=-1 && heap[maxpos]<heap[lc]){
        maxpos=lc;
    }
    if(rc!=-1 && heap[maxpos]<heap[rc]){
        maxpos=rc;
    }
    if(pos==maxpos){
        return ;
    }
    swap (heap[maxpos],heap[pos]);
    doprecolate(maxpos,heap,size);
    
  }
   void dodelete(vector<int>&heap){
    heap[0]=heap.back();
    heap.pop_back();
    doprecolate(0,heap,heap.size());
   }
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
       for(int i = n/2-1;i>=0;i--){
        doprecolate(i,nums,n);
       }
       for(int i = 0; i<k-1;i++){
        dodelete(nums);
       }
       return nums[0];
    }
};