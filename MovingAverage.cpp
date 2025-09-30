#include<bits/stdc++.h>
#include "utils.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false); 
    cin.tie(NULL);
    int x;
    int y;
    int n;

    cin >> x >> y;
    int slower = x > y ? x : y;
    int faster = x < y ? x : y;
    cout << faster << " " << slower << endl;
    cin >> n;
    vector<double> prices(n);
    for(int i = 0 ; i < n; i++) {
        cin >> prices[i];
    }

    int fastersize = n- faster + 1;
    int slowersize = n- slower + 1;

    vector<double> fasterMA(fastersize);
    vector<double> slowerMA(slowersize);

    for(int i = 0; i < n-faster+1; i++) {
        double res = 0;
        for(int step = 0; step < faster; step++){
            res += prices[i + step];
        }
        fasterMA[i] = res/faster;
    }

    for(int i = 0; i < n-slower+1; i++) {
        double res = 0;
        for(int step = 0; step < slower; step++){
            res += prices[i + step];
        }
        slowerMA[i] = res/slower;
    }

    cout << "Slower MA: \n";

    for(int i = 0; i < slowerMA.size(); i++) {
        cout << slowerMA[i] << ' ';
    }
    cout << endl;

    vector<double> equalfasterMA(fasterMA.begin() + (fastersize - slowersize), fasterMA.end());

    cout << "Faster MA: \n";

    for(int i = 0; i < equalfasterMA.size(); i++) {
        cout << equalfasterMA[i] << ' ';
    }



    saveVector(slowerMA, "slow.txt");
    saveVector(equalfasterMA, "fast.txt");




    int totaltrend = 0;
    int i = fastersize - slowersize + 1; // Faster
    int j = 1; // slower

    while(i < fastersize && j < slowersize){
        if(fasterMA[i-1] < slowerMA[j-1] && fasterMA[i] >= slowerMA[j]) totaltrend++;
        else if(fasterMA[i-1] > slowerMA[j-1] && fasterMA[i] <= slowerMA[j]) totaltrend++;
        i++;
        j++;
    }

    

    cout << "\ntotaltrend: " << totaltrend << endl;
    return 0;
}