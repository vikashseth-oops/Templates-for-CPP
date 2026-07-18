class Fenwick{
    int n;
    vector<int> bits;
public:
    Fenwick(int n){
        this->n = n;
        bits.resize(n+1 , 0);
    }
    void update(int idx , int add){
        while (idx <= n)
        {
            bits[idx] += add;
            idx += (idx & (-idx));
        }
    }
    int sum(int idx){
        int s = 0;
        while(idx > 0){
            s += bits[idx];
            idx -= (idx & (-idx));
        }
        return s;
    }
    int rangeSum(int l , int r){
        return sum(r)-sum(l-1);

    }
    // finding lower bound of prefix sum
    int find(int k){
        int curr = 0 , prevsum = 0;
        for(int i = log2(n); i >= 0; i--){
            if(curr + (1 << i) <= n && bits[curr+(i << i)] + prevsum < k){
                curr = curr+(1 << i);
                prevsum += bits[curr];
            }
        }

        return curr+1;
    }
};