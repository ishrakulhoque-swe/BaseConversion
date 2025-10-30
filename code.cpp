#include <bits/stdc++.h>
using namespace std;


int decimalToBinary(int num){
    
    int ans = 0;
    int mul =1;
    while(num){
        int r  = num % 2;
        num = num  / 2;
        ans = r*mul + ans;
        mul *= 10;
    }
    return ans;
}


int binayToDecimal(int num){
    int ans = 0;
    int mul = 1;
    while(num){
        int r = num%10;
        num = num / 10;
        ans = r*mul + ans;
        mul = mul * 2;
    }
    return ans;
}

int main()
{
    
    while(1)
    {
        cout<<"\n**********"<<endl;
        cout<<"\n# Convert decimal to binary or Binary to Decimal : "<<endl;
        cout<<"\nChoose your option : "<<endl;
        cout<<"\n1. Binary To Decimal"<<endl;
        cout<<"\n2. Decimal To Binary "<<endl;
        cout<<"\n3. Exit"<<endl;
        cout<<"\nEnter your choice: ";
        int ch;
        cin>>ch;
        if(ch == 3)
        {
            cout<<"Exitig. . ."<<endl;
            break;
        }
        else if(ch==1)
        {
            cout<<"\n Enter your binary number : ";
            int n;
            cin>>n;
            int res = binayToDecimal(n);
            cout<<"Answer : "<<res<<endl;
        }else if(ch ==2)
        {
            cout<<"\n Enter your decimal number : ";
            int n;
            cin>>n;
            int res = decimalToBinary(n);
            cout<<"Answer: "<<res<<endl;
            
        }
    }
    

    return 0;
}
