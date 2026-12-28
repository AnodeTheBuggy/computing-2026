#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    vector<int> numbers={45,23,6,75,23,3,62,4,86,13,42,23,85,65,45,75,65};
    vector<int> sorted;
    long long minimum;
    for (int i=0;i<numbers.size();i++) {
        minimum=1000000000000000;
        for (int j=0; j<numbers.size();j++){
            if(numbers[j]<minimum) {
                minimum=numbers[j];
                sorted.push_back(minimum);
                swap(numbers[j],numbers[numbers.size()-1]);
                numbers.pop_back();
            }
        }
    }
    cout<<"The sorted vector is: ";
    for (int i=0; i<sorted.size();i++) {
        cout<< sorted[i]<<" , ";
    }
    return 0;
}