long long cur = 0;
long long prev = v[0].first;

int i = 0;

while(i < v.size()){

    long long x = v[i].first;

    if(cur != 0 && prev < x)
        ans.push_back({prev, x, cur});

    while(i < v.size() && v[i].first == x){
        cur += v[i].second;
        i++;
    }

    prev = x;
}