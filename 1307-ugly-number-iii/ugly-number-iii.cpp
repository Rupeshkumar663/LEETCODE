
class Solution {
public:
    long long Gcd(long long x,long long y){
        if(y==0) return x;
        return Gcd(y,x%y);
    }

    long long lcm_find(long long x,long long y){
        return min(2000000001LL,(x/Gcd(x,y))*y);
    }

    int nthUglyNumber(int n,int a,int b,int c) {
        long long l=1;
        long long h=2000000000LL;
        long long ab=lcm_find(a,b);
        long long bc=lcm_find(b,c);
        long long ac=lcm_find(c,a);
        long long abc=lcm_find(ab,c);

        while(l<h){
            long long mid=l+(h-l)/2;
            long long count=(mid/a)+(mid/b)+(mid/c);
            count=count-(mid/ab)-(mid/bc)-(mid/ac)+(mid/abc);
            if(count>=n){
                h=mid;
            }
            else{
                l=mid+1;
            }
        }
        return l;
    }
};
