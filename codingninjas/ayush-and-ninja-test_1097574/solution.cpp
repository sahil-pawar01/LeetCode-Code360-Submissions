#include <bits/stdc++.h> 

bool isPossible(long long n, long long m, vector<int> time, long long mid) {
int daysCount = 1;
long long chapterSum = 0;

for(int i=0; i<m; i++) {
   if(chapterSum+time[i] <= mid) {
      chapterSum+=time[i];
   } else {
      daysCount++;
      if(daysCount > n || time[i] > mid) {
         return false;
      }
      chapterSum=time[i];
   }
}

return true;
}

long long ayushGivesNinjatest(int n, int m, vector<int> time) 
{	
   long long s = 0;
   long long sum = 0;

   for(int i=0; i<m; i++) {
	   sum = sum + time[i];
   }

   long long e = sum;
long long mid = s + (e-s)/2;
long long ans = -1;

while(s<=e) {
   if(isPossible(n, m, time, mid)) {
ans = mid;
e = mid - 1;
   } else {
s = mid+1;
   }
mid = s + (e-s)/2;
}
return ans;
}
