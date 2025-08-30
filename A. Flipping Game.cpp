   
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int n, value, best_seq = 0, flip = 0, auxi = 0, auxj = 0, ans = 0;
    vector <int> values, flips;
    cin >> n;

    while (n--){
        cin >> value;
        values.push_back(value);
    }
    
    if (values.size() == 1){
        if (values[0] == 0)
            cout << "1";
        else
            cout << "0";
        return 0;
    }

    for (int i = 0; i < values.size(); i++){
        flip = 0;
        for (int k  = i; k < values.size(); k++){
            if (values[k] == 0){
                flip++;
            }
            else if (values[k] == 1){
                flip--;
            }
            if (flip > 0 and flip > best_seq){
                auxi = i;
                auxj = k;
                best_seq = flip;
            }
            if (flip <= 0){
                flip = 0;
                break;
            }
        }
    }
    
    if (auxi != 0 or auxj != 0){
        for (int i = auxi; i <= auxj; i++){
            values[i] = 1 - values[i];
        }
    }

    if (auxi == 0 and auxj == 0){
       values[0] = 1 - values[0]; 
    }

    for (int i = 0; i < values.size(); i++){
        ans += values[i];
    }

    cout << ans;

    return 0;
} 
