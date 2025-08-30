#include<bits/stdc++.h>
using  namespace  std;
void bs(int ar[],int n,int x)
{
    int l=0;
    int r=n-1;
    while(l<=r)
    {
        int mid=(l+r)/2;
        if(ar[mid]==x)
        {
            cout<<"Found"<<endl;
            cout<<"The Index of X is: "<<mid<<endl;
            return;
        }
        else if(ar[mid]>x) l=mid+1;
        else r=mid-1;
    }
    cout<<"X is Not Found"<<endl;
}
int main()
{
    int n;
    cin>>n;
    int ar[n+3];
    for(int i=0;i<n;i++)cin>>ar[i];
    int x;
    cin>>x;
    bs(ar,n,x);//assembly order e sort korte hobe choto theke boro
}


