#include<bits/stdc++.h>
using namespace std;

int main()
{

    unordered_map<string, int> students;

    students["gaurav"] = 95;
    students["pravesh"] = 88;
    students["nahi"] = 92;
     students["pallavi"] = 92;
     students["Anurag"] = 95;
    students["Rahul"] = 88;
    students["Priya"] = 92;
  int sum = 0;

    for (auto &student : students) {
        sum+= student.second;
    }
  // ams

    cout << "sum " <<sum << endl;
 cout<<5<<endl;

    return 0;
}