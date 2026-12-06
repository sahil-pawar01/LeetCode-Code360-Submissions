#include <bits/stdc++.h> 
vector<vector<int>> findTriplets(vector<int>arr, int n, int K) {
	set<vector<int>> s;
	sort(arr.begin(), arr.end());
	
	for(int i=0; i<n-2; i++) {
		int j=i+1;
		int k=n-1;

		while(j<k) {
			int sum = arr[i] + arr[j] + arr[k];

			if(sum == K) {
				vector<int> temp;
			    temp.push_back(arr[i]);
			    temp.push_back(arr[j]);
			    temp.push_back(arr[k]);
                s.insert(temp);

				j++;
				k--;
			} else if(sum > K) {
				k--;
			} else {
				j++;
			}
		}
	}
    
	vector<vector<int>> ans(s.begin(), s.end());
	return ans;
}



// #include <bits/stdc++.h> 
// vector<vector<int>> findTriplets(vector<int>arr, int n, int K) {
// 	set<vector<int>> s;

// 	for(int i=0; i<n-2; i++) {
// 		for(int j=i+1; j<n-1; j++) {
// 			for(int k=j+1; k<n; k++) {
// 				if((arr[i] + arr[j] + arr[k]) == K) {
// 					vector<int> temp;
// 					temp.push_back(arr[i]);
// 					temp.push_back(arr[j]);
// 					temp.push_back(arr[k]);
//                     sort(temp.begin(), temp.end());
// 					s.insert(temp);
// 				}
// 			}
// 		}
// 	}
//     vector<vector<int>> ans(s.begin(), s.end());

// 	return ans;
// }
