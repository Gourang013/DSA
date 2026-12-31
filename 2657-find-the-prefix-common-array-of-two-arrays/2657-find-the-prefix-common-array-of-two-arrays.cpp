class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int n = A.size();
        unordered_map<int, int> mA;
        unordered_map<int, int> mB;
        vector<int> C(n);

        for(int i = 0; i < n; i++){
            int count = 0;
            mA[A[i]]++;
            mB[B[i]]++;

            for(auto it: mA){
                if(mB.find(it.first)!=mB.end()){
                    count++;
                }
            }
            C[i] = count;
        }
        return C;
    }
};