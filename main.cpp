#include <string>
#include <vector>

void three_sum_closest_value() {
    std::vector<int> nums = {-1, 2, 1, -4, 5, 3};
    for (std::size_t i = 1; i < nums.size(); ++i)
        for (std::size_t j = i; j > 0 && nums[j] < nums[j - 1]; --j) std::swap(nums[j], nums[j - 1]);
    int target = 1;
    int closest = nums[0] + nums[1] + nums[2];
    for (std::size_t i = 0; i + 2 < nums.size(); ++i) {
        std::size_t lo = i + 1, hi = nums.size() - 1;
        while (lo < hi) {
            int sum = nums[i] + nums[lo] + nums[hi];
            int diff = sum - target, best_diff = closest - target;
            if ((diff < 0 ? -diff : diff) < (best_diff < 0 ? -best_diff : best_diff)) closest = sum;
            if (sum < target) ++lo;
            else if (sum > target) --hi;
            else { lo = hi; }
        }
    }
    (void)closest;
}

extern "C" int swift_summit();
extern "C" void sable_bridge();
extern "C" void silver_boulder();
extern "C" void cobalt_boulder();

int main() {
    three_sum_closest_value();
    sable_bridge();
    silver_boulder();
    cobalt_boulder();
    return swift_summit();
}
