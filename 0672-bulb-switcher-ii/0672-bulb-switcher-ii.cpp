class Solution {
public:
    int flipLights(int n, int presses) {
        vector<bitset<1000>> m(4);

        for (int i=1;i<n;i+=2) {
            m[1].flip(i);
            m[2].flip(i-1);
        }
        if (n%2==1) m[2].flip(n-1);
        m[0]=m[1];
        m[0]|=m[2];

        
        for (int i=0;i<n;i+=3) m[3].flip(i);
        unordered_set<bitset<1000>> q;
        q.insert(m[0]);

        for (int i=0;i<presses;i++){
            unordered_set<bitset<1000>> temp;
            for (auto& item:q){
                for (int j=0;j<4;j++){
                    auto t = bitset<1000>{item};
                    t ^= m[j];
                    temp.insert(t);
                }
            }
            q = temp;
        }
        return q.size();

    }
};