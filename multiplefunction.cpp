#include<iostream>
using namespace std;
void usa(){
    cout<<"You are in usa"<<endl;
    return ;
}
void india(){
    cout<<"You are in india"<<endl;
    usa();
}
int main(){
    cout<<"you are in india"<<endl;
    india();
    return 0;
}