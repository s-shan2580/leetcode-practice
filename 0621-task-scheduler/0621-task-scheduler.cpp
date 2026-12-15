class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {

        vector<int> freq(26, 0);

        // Calculate frequency
        for (char ch : tasks) {
            freq[ch - 'A']++;
        }

        // Max heap
        priority_queue<int> pq;

        for (int f : freq) {
            if (f > 0) {
                pq.push(f);
            }
        }

        // Queue stores {remaining frequency, available time}
        queue<pair<int, int>> q;

        int time = 0;

        while (!pq.empty() || !q.empty()) {

            // Release tasks whose cooldown is complete
            if (!q.empty() && q.front().second <= time) {

                pq.push(q.front().first);
                q.pop();
            }

            // Execute the highest frequency available task
            if (!pq.empty()) {

                int remaining = pq.top();
                pq.pop();

                remaining--;

                // If executions remain, put task in cooldown
                if (remaining > 0) {

                    q.push({remaining, time + n + 1});
                }
            }

            time++;
        }

        return time;
    }
};