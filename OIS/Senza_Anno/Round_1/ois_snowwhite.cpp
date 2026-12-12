#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	int W; cin>>W;
	int S; cin>>S;
	int D; cin>>D;
	int c=0;
	int sol=0;
	for (int i=1; i<=7; i++)
	{
		if ((W-S)>=(D*i)) c++;
	}
	sol++;
	int p=7-c;
	c=0;
	while (p>0)
	{
		sol++;
		if ((D*p)<W)
		{
			sol++;
			p=0;
		}
		else 
		{
			for (int i=1; i<=p; i++)
	        {
	        	if (W>=(D*i)) c++;
        	}
        	p=p-c;
        	c=0;
        	sol++;
		}
	}
	cout<<sol;
	return 0;
}