#include<bits/stdc++.h>
using namespace std;

int main () {

int m, n;

cin>>m>>n;

vector<vector<int>> v(m);

for(int i=0;i<m;i++) {

    v[i]=vector<int>(n);

    for(int j=0;j<n;j++) {

        cin>>v[i][j];

    }

}

for(int i=m-1;i>=0;i--) {

    for(int j=0;j<n;j++) {

        if(i==m-1 and j==0){}

        else if(i==m-1)v[i][j]+=v[i][j-1];

        else if(j==0)v[i][j]+=v[i+1][j];

        else v[i][j]+=max(v[i+1][j],v[i][j-1]);

    }

}

string path="";

int i=0, j=n-1;

while(true) {

    if(i==m-1 and j==0) {

        cout<<path<<endl;

        return 0;

    }

    else if(i==m-1) {

        path="R"+path;

        j--;

    }

    else if(j==0) {

        path="F"+path;

        i++;

    }

    else if(max(v[i+1][j],v[i][j-1])==v[i][j-1]) {

        path="R"+path;

        j--;

    }

    else{

        path="F"+path;

        i++;

    }

}
}