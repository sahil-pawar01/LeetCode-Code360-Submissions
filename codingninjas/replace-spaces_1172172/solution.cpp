// #include <bits/stdc++.h> 
// string replaceSpaces(string &str){
// 	string temp;
//   for (int i = 0; i < str.length(); i++)
//   {
//     if (str[i] == ' ')
//     {
//       temp.push_back('@');
//       temp.push_back('4');
//       temp.push_back('0');
//     }
//     else
//     {
//       temp.push_back(str[i]);
//     }
//   }

//   return temp;
// }


#include <bits/stdc++.h> 
string replaceSpaces(string &str){
	int n = str.length();
  int spaceCount = 0;
  for(int i=0; i<n; i++) {
    if(str[i] == ' ') {
      spaceCount++;
    }
  }

  int newLength = n + (spaceCount * 2);
  str.resize(newLength);

  int i = n-1;
  int j = newLength-1;

  while(i>=0) {
    if(str[i] == ' ') {
      str[j] = '0';
      j--;
      str[j] = '4';
      j--;
      str[j] = '@';
      j--;
    } else {
      str[j] = str[i];
      j--;
    }

    i--;
  }

  return str;

}
