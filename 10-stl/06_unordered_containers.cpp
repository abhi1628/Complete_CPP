// unordered_map and unordered_set are hash tables: average O(1) lookup, no
// ordering. Use them when you do not need sorted iteration.
#include <iostream>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

int main() {
    std::unordered_map<std::string, int> stock = {{"apple", 50}, {"banana", 20}};
    stock["cherry"] = 75;
    stock["apple"] -= 5;
    std::cout << "apple " << stock["apple"] << ", items " << stock.size() << '\n';
    std::cout << "has mango: " << std::boolalpha << (stock.count("mango") == 1) << '\n';

    // Classic use: find two numbers that add up to a target in one pass.
    std::vector<int> nums = {2, 7, 11, 15};
    int target = 18;
    std::unordered_map<int, int> seen;   // value -> index
    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        auto it = seen.find(target - nums[i]);
        if (it != seen.end()) {
            std::cout << "indices " << it->second << " and " << i << " sum to " << target << '\n';
            break;
        }
        seen[nums[i]] = i;
    }

    std::unordered_set<int> unique_values;
    for (int x : {4, 2, 4, 7, 2, 9})
        unique_values.insert(x);
    std::cout << "unique values: " << unique_values.size() << '\n';
    return 0;
}
