class segment
{
    vector<int> tree, lazy;

public:
    segment(int n)
    {
        tree.resize(4 * n + 1, 0);
    }

    void build(int idx, int low, int high, vector<int> &nums)
    {
        if (low == high)
        {
            tree[idx] = nums[low];
            return;
        }

        int mid = low + (high - low) / 2;
        build(2 * idx + 1, low, mid, nums);
        build(2 * idx + 2, mid + 1, high, nums);

        tree[idx] = min(tree[2 * idx + 1], tree[2 * idx + 2]);
    }

    int query(int idx, int low, int high, int l, int r)
    {

        if (high < l || r < low)
            return INT_MAX;

        if (low >= l && high <= r)
            return tree[idx];

        int mid = low + (high - low) / 2;
        int left = query(2 * idx + 1, low, mid, l, r);
        int right = query(2 * idx + 2, mid + 1, high, l, r);

        return min(left, right);
    }

    void update(int idx, int low, int high, int numidx, int val)
    {
        if (low == high)
        {
            tree[idx] = val;
            return;
        }

        int mid = low + (high - low) / 2;

        if (numidx <= mid)
        {
            update(2 * idx + 1, low, mid, numidx, val);
        }
        else
        {
            update(2 * idx + 2, mid + 1, high, numidx, val);
        }

        tree[idx] = min(tree[2 * idx + 1], tree[2 * idx + 2]);
    }
};
int n = 100000;
vector<long long> seg(4 * n + 1, 0);
vector<long long> lazy(4 * n + 1);
void rangeUpdate(int ind, int low, int high, int l, int r, int val)
{
    if (lazy[ind] != 0)
    {
        seg[ind] += (high - low + 1) * lazy[ind];
        if (low != high)
        {
            lazy[2 * ind + 1] += val;
            lazy[2 * ind + 2] += val;
        }
        lazy[ind] = 0;
    }
    if (r < low || l > high || low > high)
        return;

    if (low >= l && high <= r)
    {
        seg[ind] += (high - low + 1) * val;
        if (low != high)
        {
            lazy[2 * ind + 1] += lazy[ind];
            lazy[2 * ind + 2] += lazy[ind];
        }
        return;
    }

    int mid = (low + high) >> 1;
    rangeUpdate(2 * ind + 1, low, mid, l, r, val);
    rangeUpdate(2 * ind + 2, mid + 1, high, l, r, val);
    seg[ind] = seg[2 * ind + 1] + seg[2 * ind + 2];
}
int querySumLazy(int ind, int low, int high, int l, int r)
{
    if (lazy[ind] != 0)
    {
        seg[ind] += (high - low + 1) * lazy[ind];
        if (low != high)
        {
            lazy[2 * ind + 1] += lazy[ind];
            lazy[2 * ind + 2] += lazy[ind];
        }
        lazy[ind] = 0;
    }
    if (r < low || l > high || low > high)
        return 0;
    if (low >= l && high <= r)
    {
        return seg[ind];
    }
    int mid = (low + high) >> 1;

    return querySumLazy(2 * ind + 1, low, mid, l, r) + querySumLazy(2 * ind + 2, mid + 1, high, l, r);
}