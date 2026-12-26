#include <iostream>
using namespace std;
int main(){
    int a,s=0,cnt=0;
    double n[100];
    cout<<"How many numbers do you want to enter?: ";
    cin>>a;
    if(a==1){
        cout<<"I can not do any operations with only one number"<<endl;
        if(a>=0)
            cout<<"Your number is positive"<<endl;
        
        else
            cout<<"Your number is negative";
        cout<<"You larrgest numbe is "<<a;
    }
    else{
    cout<<"Enter those "<<a<<" numbers: ";
    for(int i=0;i<a;i++){
        cin>>n[i];
    }
    cout<<"Your numbers are ";
    for(int i=0;i<a;i++){
       cout<<n[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<a;i++){
        s+=n[i];
    }
    cout<<"The sum of these numbers are "<<s<<endl;
    for(int i=0;i<a;i++){
        if(n[i]>=0){
            cnt++;
    }
    }
    cout<<"There are "<<cnt<<" positive numbers"<<endl;
     int maxx=n[0];
    for(int i=1;i<a;i++){
        if(maxx<n[i]){
            maxx=n[i];
        }
    }
    cout<<"The largest number is "<<maxx<<endl;

}
  return 0; 
}