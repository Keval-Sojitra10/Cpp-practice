#include<iostream>
using namespace std;
int main(){
    int i = 1, j = 10;
    while (i<10 && j>0){
        cout<<i*j<<endl;
        i++, j-- ;
    }

    return 0;
}