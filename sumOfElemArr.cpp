#include <iostream> 
#include <vector>

using namespace std;

vector<vector<double>> findSubsequencesWithSum(const vector<double>& nums, double targetSum) {
    vector<vector<double>> result;
    vector<vector<double>> subsets = {{}};

    for (double num : nums) {
        int size = subsets.size();
        for (int i = 0; i < size; ++i) {
            vector<double> newSubset = subsets[i];
            newSubset.push_back(num);
            subsets.push_back(newSubset);
        }
    }

    for (const auto& subset : subsets) {
        if (!subset.empty()) {
            double sum = 0.0;
            for (double val : subset) {
                sum += val;
            }
            if (sum == targetSum) {
                result.push_back(subset);
            }
        }
    }

    return result;
}

int main() {
	vector<double> input = {1,5,8,6,1,2,4,6};
	vector<vector<double>> result = findSubsequencesWithSum(input,12);
	for(const auto& el:result){
   
   		for(double subEl:el) {
    		cout<<subEl<<" ";
		}
		cout<<endl;
	}
    return 0;
}
