
class Solution {
public:
struct cmp{
    bool operator()(const pair<int,char>& a,
                    const pair<int,char>& b){
        if (a.first==b.first)
            return a.second>b.second;
        return a.first<b.first;
    }
};

    string reorganizeString(string s) {
        int n=s.size();

        priority_queue<pair<int,char>,
        vector<pair<int,char>>, cmp> pq;

        unordered_map<char,int> f;

        for (int i=0;i<n;i++){
            f[s[i]]++;
        }

        // CHANGE 1: Push frequencies into heap
        for(auto i:f){
            pq.push({i.second,i.first});
        }

        int seat=0;
        string res;

        while(!pq.empty()){

            // CHANGE 2: Pop first element
            pair<int,char> p=pq.top();
            pq.pop();

            if(seat==0 || res[seat-1]!=p.second){

                res.push_back(p.second);
                seat++;

                p.first--;

                if (p.first>0)
                    pq.push(p);
            }

            else{

                if (pq.empty()) return "";

                pair<int,char> p2=pq.top();
                pq.pop();

                res.push_back(p2.second);
                seat++;

                p2.first--;

                if (p2.first>0)
                    pq.push(p2);

                // CHANGE 3: Put p back
                pq.push(p);
            }
        }

        return res;
    }
};
