class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        sort(skill.begin(), skill.end());

        int left = 0;
        int right = skill.size() - 1;
        long long sum = 0;
        int target = skill[left] + skill[right];

        while (left < right) {
            if (skill[left] + skill[right] != target) {
                return -1;
            }

            sum += 1LL * skill[left] * skill[right];

            left++;
            right--;
        }

        return sum;
    }
};