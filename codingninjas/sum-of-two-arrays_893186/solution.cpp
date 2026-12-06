#include <bits/stdc++.h> 

vector<int> reverse(vector<int> v) {
	int n = v.size();
	int s = 0;
	int e = n-1;
	while(s<=e) {
		swap(v[s], v[e]);
		s++;
		e--;
	}

	return v;
}

vector<int> findArraySum(vector<int>&a, int n, vector<int>&b, int m) {
	vector<int> v;
	int i = n-1;
	int j = m-1;
    int carry = 0;

	while(i>=0 && j>=0) {
      int sum = a[i] + b[j] + carry;
	  carry = sum/10;
	  int rem = sum%10;
      v.push_back(rem);
	  i--;
	  j--;
	}

	while(i>=0) {
		int sum = a[i] + carry;
		carry = sum/10;
		int rem = sum%10;
		v.push_back(rem);
		i--;
	}

	while(j>=0) {
		int sum = b[j] + carry;
		carry = sum/10;
		int rem = sum%10;
		v.push_back(rem);
		j--;
	}

	while(carry != 0) {
		// int sum = carry;
		// carry = sum/10;
		// int rem = sum%10;
		v.push_back(carry);
		carry = 0;
	}
    // reverse(v.begin(), v.end());
	return reverse(v);

}
