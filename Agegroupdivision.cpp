#include<iostream>
using namespace std;
int main(){

    int age;
    cin>>age;

    if(age < 12){
        cout<<"You are a child"<<endl;
    }
    else if(age > 18){
        cout<<"You are an adult"<<endl;
    }
    else{
        cout<<"You are a teeenager"<<endl;
    }
        return 0;

}