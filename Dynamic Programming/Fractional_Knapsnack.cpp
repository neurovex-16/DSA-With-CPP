#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

static bool cmp(pair<int,int> a, pair<int,int> b){
    double r1 = (double)a.first / a.second;
    double r2 = (double)b.first / b.second;
    return r1 > r2;
}

double fractionalKnapsack(int capacity, vector<pair<int,int>>& items){
    sort(items.begin(), items.end(), cmp);
    double total_value = 0.0;
    for(const auto& item : items){
        if(capacity >= item.second){
            capacity -= item.second;
            total_value += item.first;
        }else{
            total_value += (double)capacity / item.second * item.first;
            break;
        }
    }
    return total_value;
}

int main(){
    vector<vector<int>> items = {{60, 10}, {100, 20}, {120, 30},{80,40},{150,15}};
    int capacity = 50;
    vector<pair<int,int>> item_pairs;
    for(const auto& item : items){
        item_pairs.push_back({item[0], item[1]});
    }
    double total_value = fractionalKnapsack(capacity, item_pairs);
    cout << "Maximum value in Fractional Knapsack: " << total_value << endl;
    return 0;
}