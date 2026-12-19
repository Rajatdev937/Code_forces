#include <iostream>
#include<vector>
using namespace std;

int main() {
    
int t;
cin>>t;
while(t--){
    int n,k;
    cin>>n>>k;
    vector<int>freq(n+1,0);
    for(int i=0;i<n;i++){
       int x;
       cin>>x;
       freq[x]++;
    }
    int avilable=0;
    int answer=0;

    for(int x=0;x<=n;x++){
        avilable+=freq[x];

        if(freq[x]==0||avilable<(x+1)*k){
            answer=x;
            break;
        }
    }
    cout<<answer<<endl;
   
}
retrun 0;
}