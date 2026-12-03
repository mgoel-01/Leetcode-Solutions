class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>> adjLs(n);
        for(int i=0;i<flights.size();i++){
            adjLs[flights[i][0]].push_back({flights[i][1],flights[i][2]});
        }
        vector<vector<int>> dist(n,vector<int>(k+2,1e9));
        dist[src][0]=0;
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        pq.push({0,{src,0}});
        while(!pq.empty()){
            int node=pq.top().second.first;
            int dis=pq.top().first;
            int stops=pq.top().second.second;
            if(node==dst)return dis;
            pq.pop();
            for(auto it: adjLs[node]){
                if(it.first==dst){
                    if(dis+it.second<dist[it.first][stops] ){
                        dist[it.first][stops]=dis+it.second;
                        pq.push({dist[it.first][stops],{it.first,stops}});
                    }
                }
                if(dis+it.second<dist[it.first][stops+1] && stops<k ){
                    dist[it.first][stops+1]=dis+it.second;
                    pq.push({dist[it.first][stops+1],{it.first,stops+1}});
                }
            }
        }
        return -1;
    }
};