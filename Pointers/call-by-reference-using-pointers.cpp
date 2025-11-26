#include<iostream>
using namespace std;
void call(int* ptr){
    *ptr=20;
}
int main(){
    int a=10;
    call(&a);
    cout<<"value of a in main: "<<a;
}
