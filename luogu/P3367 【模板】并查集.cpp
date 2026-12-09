#include <iostream>
using namespace std;
int a[200005];
void init(int n){
    for(int i=1;i<=n;i++){
        a[i] = i;
    }
}
int find(int x){
    if(a[x] == x) return x;
    return a[x] = find(a[x]);
}
void merge(int x,int y){
    int rootx = find(x);
    int rooty = find(y);
    if(rootx != rooty) a[rooty] = rootx;
}
int main(){
    int n,m;
    cin>>n>>m;
    init(n);

    for(int i=1;i<=m;i++){
        int z,x,y;
        cin>>z>>x>>y;
        if(z==1) merge(x,y);
        else if(z==2){
            if(find(x) == find(y)) cout<<"Y"<<endl;
            else cout<<"N"<<endl;
        }
    }
    return 0;
}