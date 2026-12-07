char maxOccurringChar(char* s) {
    int n = strlen(s);
      int arr[26] = {0};

      for (int i = 0; i < n; i++)
      {
        int num = s[i] - 'a';
        arr[num]++;
      }

      int max = 0, ans = 0;

      for (int i = 0; i < 26; i++)
      {
        if (max < arr[i])
        {
          max = arr[i];
          ans = i;
        }
      }

      return 'a' + ans;
    
}