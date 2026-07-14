#include<bits/stdc++.h>
using namespace std;

int main()
{

    unordered_map<string, int> students;

    students["gaurav"] = 59;
    students["pravesh"] = 88;
    students["nahi"] = 92;
     students["pallavi"] = 92;
     students["Anurag"] = 95;
    students["Rahul"] = 88;
    students["Priya"] = 92;

    int mx = INT_MIN;
    for(auto it : students){
        mx = max(mx, it.second);
    }
    cout << mx << endl;

    return 0;
}