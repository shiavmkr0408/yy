#include<iostream>

using namespace std;

int main(){
    
    int n;
    cin>>n;
    
    if(n>0){
        std::cout << "positive" << std::endl;
    }
    
    else{
        cout<<"negative"<<endl;
    }
    
    
    
    
    
    
    int n;
    cin>>n;
    
    int sum =0;
    int i=1;
    while(i<=n){
        sum=sum+i;
        i=i+1;
    }
    
    cout<<sum<<endl;
    
}