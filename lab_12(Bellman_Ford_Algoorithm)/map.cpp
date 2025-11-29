#include <bits/stdc++.h>
using namespace std;

int main(){
    map<int, string> rought = {
        {5250, "Parbatipur"},
        {5300, "Nilphamari"},
        {5301, "Nilphamari Sugar Mills EDSO"},
        {5310, "Sayedpur UPO"},
        {5311, "Sayedpur Sattalite Town"},
        {5320, "Kishorgonj"},
        {5330, "Jaldhaka"}};

        cout << rought[5300] << endl;
        cout << rought[5310] << endl;
        cout << rought[5320] << endl;
        cout << rought[5330] << endl;
        

        map<string, int> values = {
            {"A" , 0},
            {"B" , 1},
            {"C" , 2},
            {"D" , 3},
            {"E" , 4},
            {"F" , 5},
            {"G" , 6},
            {"H" , 7},
            {"I" , 8},
            {"J" , 9}
        };

        if(values.find("E") != values.end()){
            cout << "Found: " << values["E"] << endl;
        } else {
            cout << "Not Found" << endl;
        }
        cout << values["A"];
    return 0;
}