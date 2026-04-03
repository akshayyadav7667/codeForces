
#include<iostream>
using namespace std;


bool check(string first,string second ,int size)
{
    int arr1[26]={0};
    int arr2[26]={0};

    for(int i=0;i<size;i++)
    {
        arr1[first[i]-'a']++;
        arr2[second[i]-'a']++;
    }

    for(int i=0;i<26;i++)
    {
        if(arr1[i]!=arr2[i])
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int q;
    cin>>q;

    for(int i=0;i<q;i++)
    {
        int size;
        string first,second;
        cin>>size;
        cin>>first>>second;

        

        bool data=check(first,second,size);
        if(data)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    
    }
}