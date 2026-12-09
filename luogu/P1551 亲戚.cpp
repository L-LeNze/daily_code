#include <iostream>
using namespace std;
int a[5005];
void init(int n){
    for(int i=1;i<=n;i++){
        a[i] = i;
    }
}
int find(int x){
    if(a[x] == x) return x;

    return a[x] = find(a[x]);    // 先赋值，后return
}
void merge(int x,int y){
    int rootx = find(x);
    int rooty = find(y);
    if(rootx != rooty) a[rooty] = rootx;
}
int main(){
    int n,m,p;
    cin>>n>>m>>p;
    init(n);

    for(int i=1;i<=m;i++){
        int m1,m2;
        cin>>m1>>m2;
        merge(m1,m2);
    }
    for(int i=1;i<=p;i++){
        int p1,p2;
        cin>>p1>>p2;
        if(find(p1) == find(p2)) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }

    return 0;
}