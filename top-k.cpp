#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        freq.reserve(nums.size());
        for (size_t i = 0; i < nums.size(); ++i) {
            freq[nums[i]]++;
        }

        int n = nums.size();
        vector<vector<int> > buckets(n + 1);

        for (unordered_map<int,int>::const_iterator it = freq.begin(); it != freq.end(); ++it) {
            buckets[it->second].push_back(it->first);
        }

        vector<int> result;
        result.reserve(k);

        for (int count = n; count >= 0 && (int)result.size() < k; --count) {
            for (size_t j = 0; j < buckets[count].size() && (int)result.size() < k; ++j) {
                result.push_back(buckets[count][j]);
            }
        }

        return result;
    }
};

int main() {
    Solution solution;
    vector<pair<vector<int>, int> > tests;

    vector<int> t1;
    t1.push_back(1);
    t1.push_back(1);
    t1.push_back(1);
    t1.push_back(2);
    t1.push_back(2);
    t1.push_back(3);
    tests.push_back(make_pair(t1, 2));

    vector<int> t2;
    t2.push_back(1);
    tests.push_back(make_pair(t2, 1));

    vector<int> t3;
    int arr3[] = {1,2,1,2,1,2,3,1,3,2};
    for (int i = 0; i < 10; ++i) {
        t3.push_back(arr3[i]);
    }
    tests.push_back(make_pair(t3, 2));

    for (size_t i = 0; i < tests.size(); ++i) {
        vector<int>& nums = tests[i].first;
        int k = tests[i].second;
        vector<int> result = solution.topKFrequent(nums, k);
        cout << "[";
        for (size_t j = 0; j < result.size(); ++j) {
            cout << result[j];
            if (j + 1 < result.size()) cout << ", ";
        }
        cout << "]\n";
    }

    return 0;
}
