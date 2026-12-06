#include <bits/stdc++.h>

bool isValidAns(vector<int> &rank, int m, int timeLimit) {
    int n = rank.size();
    int parathaCount = 0;
    for(int i=0; i<n; i++) {
    int currentCookRank = rank[i];
    int timeTaken = 0;
    int j = 1;

    while(timeTaken <= timeLimit) {
        if(timeTaken + j * currentCookRank <= timeLimit) {
timeTaken += (j * currentCookRank);
parathaCount++;
j++;
        } 
        else {
break;
        }

    }
    if(parathaCount >= m) {
        return true;
    }
    }

if(parathaCount >= m) {
    return true;
} else {
    return false;
}
}

int minCookTime(vector<int> &rank, int m)
{
   int n = rank.size();
   int max = -1;
   for(int i=0; i<n; i++) {
       if(rank[i] > max) {
           max = rank[i];
       }
   }

   int s = 0;
   int e = max * ((m*(m+1))/2);
   int ans = -1;

   while(s<=e) {
       int mid = s+(e-s)/2;

       if(isValidAns(rank, m, mid)) {
           ans = mid;
           e = mid - 1;
       } else {
           s = mid + 1;
       }
   }

return ans;
}
