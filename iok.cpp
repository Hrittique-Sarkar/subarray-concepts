#include<bits/stdc++.h>
using namespace std;
int main(){

int i,st,en,n;
cin>>n;
int a[n];

for(i=0;i<n;i++){

    cin>>a[i];

}
int mxi=a[0];// we not to reset, if we do, so how to compair between subarray

for(st=0;st<n;st++){  // starting
for(en=st;en<n;en++){ // ending

int mx=0; // using multiple subarray, thats reason , mx needs to reset.

for(i=st;i<=en;i++){

      mx=a[i]+mx; //range
}
if(mx>mxi){

   mxi=mx; // after create a range compair with each subarry

}
    }

}

cout<<mxi;


return 0;
}
