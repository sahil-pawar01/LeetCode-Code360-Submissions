bool isValidAns(vector<int> &stalls, int k, int mid) {
    int cowCount = 1;
    int lastPosition = 0;
    int n = stalls.size();

    for(int i=1; i<n; i++) {
        if(stalls[i] - stalls[lastPosition] >= mid) {
            cowCount++;
            lastPosition = i;

            if(cowCount == k) {
                return true;
            }
        }
    }

    return false;
}

int aggressiveCows(vector<int> &stalls, int k)
{
   sort(stalls.begin(), stalls.end());
   int n = stalls.size();
   int s = 0;
   int e = stalls[n-1] - stalls[0];

   int ans = -1;

   while(s<=e) {
       int mid = s+(e-s)/2;

       if(isValidAns(stalls, k, mid)) {
           ans = mid;
           s = mid + 1;
       } else {
           e = mid - 1;
       }
   } 

   return ans;
}
