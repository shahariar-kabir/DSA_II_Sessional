#include<iostream>
#include<string.h>
using namespace std;
int main(){
    char ename[10];
    cin >> ename;
    char employee[5][10]= {"Rahim", "Karim", "Jamal"};
    for(int i = 0; i < 3; i++){
        if(strcmp(employee[i], ename) == 0){
            cout << "Name Found";
        }
    }
}