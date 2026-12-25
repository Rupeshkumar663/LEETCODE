class Solution {
public:
    int flipLights(int n, int presses) {
        n=min(n,3);
        set<int>Current;
        Current.insert((1<<n)-1);
        for(int i=0;i<presses;i++) {
            set<int>temp;
            for(int curr:Current){
                int even=0,odd=0,three=0;
                for(int j=0;j<n;j++) {
                    if((j+1)%2==0)
                        even|=(1<<j);
                    if((j+1)%2==1)
                        odd|=(1<<j);
                    if(j%3==0)
                        three|=(1<<j);
                }
                temp.insert(curr^((1<<n)-1));
                temp.insert(curr^even);
                temp.insert(curr^odd);
                temp.insert(curr^three);
            }
            Current=temp;
        }
        return Current.size();
    }
};