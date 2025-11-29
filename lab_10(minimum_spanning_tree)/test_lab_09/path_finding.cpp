#include<bits/stdc++.h>
using namespace std;
int main(){
    int cell_size;
    cin >> cell_size;

    int graph[cell_size][cell_size];
    int row;
    int column;
    int value;

     for (int i = 0; i < cell_size; i++)
    {
        for (int j = 0; i < cell_size; i++)
        {
            //adding value to the graph
            graph[row][column] = value;
        }
        
    }
   
    for (int i = 0; i < cell_size; i++)
    {
        for (int j = 0; i < cell_size; i++)
        {
            cin >> row >> column; 
            //blocked cell
            graph[row][column] = -1;
        }
        
    }

    //convertion of the matrix to graph

    
}