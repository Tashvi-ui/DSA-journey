class Solution {
public:
    int subtractProductAndSum(int n) {
       int p=1;
       int s=0;
       while(n!=0){
        int d=n%10;
        n=n/10;
        s=s+d;
        p=p*d;
       } 
     int ans=p-s;
     return ans;
    }
};