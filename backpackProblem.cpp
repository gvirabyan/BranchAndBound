#include <iostream>
#include <vector>

using namespace std;

void findTheOptimalItems(const vector<vector<int>>& items, int capacity) {
    vector<vector<vector<int>>> result(1);

    for (const auto& item : items) {
        int size = result.size();
        for (int i = 0; i < size; ++i) {
            auto newSubset = result[i];
            newSubset.push_back(item);
            result.push_back(newSubset);
        }
    }

    int maxPrice = 0;
    int indexOfOptimalSubset = 0;

    for (int i = 0; i < result.size(); ++i) {
        const auto& subset = result[i];
        int sumWeight = 0;
        int sumPrice = 0;

        for (const auto& item : subset) {
            sumWeight += item[0];
            sumPrice += item[1];
        }


        if (sumWeight <= capacity && sumPrice > maxPrice) {
            maxPrice = sumPrice;
            indexOfOptimalSubset = i;
        }
    }

    cout << "\nOptimal subset: ";
    for (const auto& item : result[indexOfOptimalSubset]) {
        cout << "{" << item[0] << "," << item[1] << "} ";
    }
    cout << "\nTotal Price: " << maxPrice << endl;
}

int main() {
    vector<vector<int>> items = {
        {2, 1000},
        {3, 1400},
        {4, 1600},
		{1, 5000}
    };

    int capacity = 5;
    findTheOptimalItems(items, capacity);

    return 0;
}

