#include <bits/stdc++.h>
#define N 200005
#define int long long
#define pb push_back
#define mp make_pair
using namespace std;
struct Point{
	int x;
	int y;
};
int n,i;
vector<Point>V;
Point a[N],b[N];
bool cmp(Point a,Point b){
	if (a.x==b.x) return a.y<b.y;
	return a.x<b.x;
}
int zai(Point b){
	return (b.x-a[1].x)*(b.x-a[1].x)+(b.y-a[1].y)*(b.y-a[1].y);
}
bool cmp1(Point b,Point c){
	int x1=b.x-a[1].x;
	int y1=b.y-a[1].y;
	int x2=c.x-a[1].x;
	int y2=c.y-a[1].y;
	if (atan2(y1,x1)==atan2(y2,x2)) return zai(b)>zai(c);
	else return atan2(y1,x1)<atan2(y2,x2);
}
int chiglel(Point a,Point b,Point c){
	return (c.y-a.y)*(b.x-a.x)-(c.x-a.x)*(b.y-a.y);
}
signed main(){
	cin>>n;
	for(i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	
	
	
	V.pb(a[1]);
	sort(a+2,a+n+1,cmp1);
	
	//for(i=1;i<=n;i++) cout<<a[i].x<<" "<<a[i].y<<"\n";
	
		V.pb(a[2]);
		int sz=2;
		i=3;
		while(i<=n){
			int k=chiglel(V[sz-2],V[sz-1],a[i]);
			if (k>=0){
				V.pb(a[i]);
				//cout<<a[i].x<<" "<<a[i].y<<"\n";
				i++;
				sz++;
			}
			else{
				sz--;
				V.pop_back();
			}
		}
		
		
		for(i=3;i<=n;i++)
		if (chiglel(a[1],a[2],a[i])==0){
			if (a[2].x==a[i].x && a[2].y==a[i].y) continue;
			V.pb(a[i]);
			
		}
	
		
		cout<<V.size()<<"\n";
		for(i=0;i<V.size();i++){
			cout<<V[i].x<<" "<<V[i].y<<"\n";
		}
return 0;
}