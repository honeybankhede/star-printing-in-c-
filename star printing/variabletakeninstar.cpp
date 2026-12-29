#include<iostream>
using namespace std;
int main()
{
    int i,j;
    cout<<"Enter the number of rows: ";
    cin>>i;
    
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=i;j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}