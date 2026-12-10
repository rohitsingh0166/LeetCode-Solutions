class Solution {
public:
    int maxProduct(vector<int>& nums) {
        priority_queue<int, vector<int>, greater<int>> pq;

        for(int i : nums) {
            pq.push(i);

            if(pq.size() > 2) {
                pq.pop();
            }
        }

        int a, b;
        a = pq.top();
        pq.pop();

        b = pq.top();

        return (a - 1) * (b - 1);
    }
};