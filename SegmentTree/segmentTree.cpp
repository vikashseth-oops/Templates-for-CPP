class segment{
    vector<int> tree;
    public:
    segment(int n ){
        tree.resize(4*n+1 , 0);
    }


    void build(int idx , int low , int high , vector<int> &nums){
        if(low == high){
            tree[idx] = nums[low];
            return;
        }


        int mid = low + (high-low)/2;
        build(2*idx+1 , low , mid , nums);
        build(2*idx+2 , mid+1 , high , nums);


        tree[idx] = min(tree[2*idx+1] , tree[2*idx+2]);


    }


    int query(int idx , int low , int high , int l , int r){


        if(high < l || r < low) return INT_MAX;


        if(low >= l && high <= r) return tree[idx];


        int mid = low + (high-low)/2;
        int left = query(2*idx+1 , low , mid , l , r);
        int right = query(2*idx+2 , mid+1 , high , l , r);
        


        return min(left , right);


    }


    void update(int idx , int low , int high , int numidx , int val){
        if(low == high){
            tree[idx] = val;
            return;
        }


        int mid = low + (high-low)/2;


        if(numidx <= mid){
            update(2*idx+1 , low , mid , numidx , val );
        }
        else{
            update(2*idx+2 , mid+1 , high , numidx , val);
        } 


        tree[idx] = min(tree[2*idx+1] , tree[2*idx+2]);


    }
}

















