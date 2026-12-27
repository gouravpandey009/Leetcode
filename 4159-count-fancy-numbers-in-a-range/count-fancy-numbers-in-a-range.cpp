class Solution {
public:
    
    
    
    long long dp[20][2][2][2][2][11][200];
    long long f(string& s , int idx , bool t , bool lz , bool inc , bool dec , int prev , int sum){

    if(idx == s.length()){
        if(lz)  return 0;
        if(inc) return 1;
        if(dec) return 1;

        string temp = to_string(sum);

        bool s1 = true;
        bool s2 = true;
        for(int i = 0 ; i < temp.length() - 1; i++){
            if(temp[i] >= temp[i + 1]) s1 = false;
            if(temp[i] <= temp[i + 1]) s2 = false;
        }

        if(s1 || s2) 
        return 1;

        return 0;
    }

    if(dp[idx][t][lz][inc][dec][prev][sum] != -1)
    return dp[idx][t][lz][inc][dec][prev][sum];

    int lo = 0;
    int hi = (t) ? (s[idx] - '0') : 9;
    long long res = 0;
    for(int i = lo ; i <= hi ; i++){
        if(lz && i == 0){
            res += f(s , idx + 1 , (t) && (i == hi) , true , true , true , prev ,sum);
        }
        else if(lz){
            res += f(s, idx + 1 , (t)  && (i == hi) , false, true ,true, i , sum+i);
        }

        else if(i > prev && dec){
            res += f(s , idx + 1 , (t) && (i == hi) , false , false , true , i , sum + i);
        }

        else if(i < prev && inc){
            res += f(s , idx + 1 , (t)  && (i == hi) , false , true , false , i , sum + i);
        }

        else {
            res += f(s , idx + 1 , (t) && (i == hi) , false , false , false , i , sum + i);
        }
    }

        return dp[idx][t][lz][inc][dec][prev][sum] = res;

    }

    long long countFancy(long long l, long long r) {
        l = l - 1;
        string s1 = to_string(l);
        string s2 = to_string(r);
        memset(dp , - 1 ,sizeof(dp));
        long long left = f(s1 , 0 , true , true ,true , true , 10 ,0);
        memset(dp , -1 , sizeof(dp));
        long long right = f(s2 ,0 , true , true , true , true, 10 ,0);
        return right - left;
    }
};