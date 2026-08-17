#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> scores;

    scores.push_back(90);
    scores.push_back(85);
    scores.push_back(78);
    scores.push_back(92);
    scores.push_back(88);

    for(int i = 0; i < scores.size(); i++){
        cout << scores[i] << endl;
    }

    scores[1] = 100;

    cout << "Updated scores:" << endl;
    for(int i = 0; i < scores.size(); i++){
        cout << scores[i] << endl;
    }
}