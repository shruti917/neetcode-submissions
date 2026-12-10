class Solution {
public:

int pallindrom(int i,int j,string s){
    int n=s.length();
    int count=0;
    while(i>=0 && j<n && s[i]==s[j]){
        count++;
        i--;
        j++;
    }
    return count;
}

    int countSubstrings(string s) {
      int count=0;
     int n=s.length();
for(int i=0;i<n;i++){
 count += pallindrom(i, i, s);
            count += pallindrom(i, i + 1, s);

}
return count;  
    }
};

