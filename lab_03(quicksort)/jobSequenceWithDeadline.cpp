#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct  Job
{
    int ID, deadline, profit;
};
bool compare(Job a, Job b){
    return a.profit > b.profit;
}

int main(){
    int n;
    cout << "No of Jobs: \n";
    cin >> n;
    vector <Job> jobs(n);
    for (int i = 0; i < n; i++)
    {
        cout << "Enter Job ID, Deadline and Profit: \n";
        cin >> jobs[i].ID >> jobs[i].deadline >> jobs[i].profit;
    }
    sort(jobs.begin(), jobs.end(), compare);
    int maxDeadline;
    cout << "Max Deadline: \n";
    cin >> maxDeadline;

    int maxProfir = 0;
    int jobSequence[maxDeadline];
    for(int i = 0; i < maxDeadline; i++){
        jobSequence[i] = -1;
    }
    cout << "Jobs Sequence are: \n";
    for (int i = 0; i < n; i++)
    {
        cout << jobs[i].ID << jobs[i].deadline << jobs[i].profit;
        for(int i = 0; i < n; i++){
            for (int j = 0; j < maxDeadline[]; i++)
            {
                /* code */
            }
            

        }
    }
    
    
}
