#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<vector<int>> scores = {
        {80, 75, 90, 85},
        {70, 88, 92, 79},
        {95, 60, 77, 84}
    };

    for(int i = 0; i < scores.size(); i++){
        cout << "Student " << i + 1 << ": ";
        int total = 0;
        for(int j = 0; j < scores[i].size(); j++){
            cout << scores[i][j] << " ";
            total = total + scores[i][j];
        }
        double average = total / 4.0;
        cout << "Average: " << average << endl;
    }
}