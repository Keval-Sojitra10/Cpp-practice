#include<iostream>
using namespace std;
int main(){
    int sp, cp;
    cout<<"Enter your selling price: ";
    cin>>sp;
    cout<<"Enter your cost price: ";
    cin>>cp;

    if (sp>cp){
        int profit = sp-cp;
        cout<<"Profit is: "<<profit;
    }
    else if (sp<cp){
        int loss = cp-sp;
        cout<<"Loss is: "<<loss;
        }
        else{
            cout<<"No profit no loss";
        }

    
    



    return 0;
}