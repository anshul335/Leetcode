class Solution {
public:
    
    int openLock(vector<string>& deadends, string target) {
        unordered_map<string,int> mpp;
        for (auto it : deadends) mpp[it]++;
        if(mpp.find("0000")!=mpp.end())return -1;
        unordered_map<string, int> vis;
        queue<string>q;
        q.push("0000");
        vis["0000"]++;
        int steps = 0;
        while(!q.empty()){
            int sz = q.size();
            for (int i =0;i<sz;i++){
                string curr = q.front();
                q.pop();
                if (curr == target) return steps ;
                for (int j =0;j<4;j++){
                    string nextInc = curr;
                    if (nextInc[j] == '9') nextInc[j] = '0';
                    else nextInc[j]++;

                    if (vis.find(nextInc) == vis.end() && mpp.find(nextInc) == mpp.end()){
                        vis[nextInc]++;
                        q.push(nextInc);
                    }
                    
                    string nextDec = curr;
                    if (nextDec[j] == '0') nextDec[j] = '9';
                    else nextDec[j]--;

                    if (vis.find(nextDec) == vis.end() && mpp.find(nextDec) == mpp.end()){
                        vis[nextDec]++;
                        q.push(nextDec);
                    }
                    
                }
            }
            steps++;
        }
        return -1;
    }
};