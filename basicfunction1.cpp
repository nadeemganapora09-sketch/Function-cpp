#include<iostream>
using namespace std;

void usa(){
    cout<<"you are in usa"<<endl;
    return;
    cout<<"Dar"<<endl;
}
void india(){
    cout<<"you are in india"<<endl;
    return;
}
int main(){
    usa();
    india();
    cout<<"You are in main"<<endl;
    india();
    cout<<"Nadeem Reyaz Dar"<<endl;
}