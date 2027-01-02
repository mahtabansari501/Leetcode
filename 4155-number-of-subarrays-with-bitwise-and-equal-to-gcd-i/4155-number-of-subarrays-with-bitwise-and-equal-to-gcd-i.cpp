class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
    long long total_ans=0;
    map<pair<int,int>,long long>prev;
    for(int x:nums) {
        map<pair<int, int>, long long> curr;
        curr[{x, x}] += 1;
        for (auto& [key, count] : prev) {
            int new_a = key.first & x;
            int new_g = std::gcd(key.second, x);
            curr[{new_a, new_g}] += count;
        }
        for (auto& [key, count] : curr) {
            if (key.first == key.second) {
                total_ans += count;
            }
        }
        prev=move(curr);
    }
    return total_ans;
    }
};