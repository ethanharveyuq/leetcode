#include "/Users/ethanharvey/Desktop/Projects/leetcode/include/header.hpp"

int solution(string& s, int k) {
    // init
    int left = 0;
    unordered_map<char, int> seen;
    int max = 0;


    // loop
    for (int right = 0; right < s.length(); right++) {
        char c = s[right];
        seen[c]++;

        while (seen.size() > k) {
            char end = s[left++];
            seen[end]--;

            if (seen[end] == 0) {
                seen.erase(end);
            }
        }

        // insert
        max = std::max(max, right-left+1);
        
    }

    return max;
}


int main(int argc, char *argv[]) {
    if (argc != 3) {
        std::cerr << "Incorrect number of arguments." << '\n';
    }
    string s = argv[1];
    int k = stoi(argv[2]);

    std::cout << solution(s, k) << '\n';

    return 0;
}

