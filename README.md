# LeetCode Solutions 🚀

A collection of my solutions to problems from [LeetCode](https://leetcode.com/), primarily written in **C++**.

This repository documents my journey of learning Data Structures and Algorithms, improving problem-solving skills, and exploring efficient approaches to coding challenges.

## Find and run a solution

Search by problem number. Some submissions are standalone files, while others have a folder containing the problem statement and code. For example, see [Two Sum](1-two-sum/) and its [C++ solution](1-two-sum/1-Two-Sum.cpp).

On LeetCode, choose C++ and submit the solution class. Locally, provide the headers, driver and any judge-defined types such as `TreeNode`. From the repository root, try this C++17 check in a POSIX shell.

```sh
g++ -std=c++17 -x c++ -o /tmp/two-sum - <<'CPP'
#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
#include "1-two-sum/1-Two-Sum.cpp"
int main() {
    vector<int> nums{2, 7, 11, 15};
    auto indices = Solution().twoSum(nums, 9);
    sort(indices.begin(), indices.end());
    if (indices != vector<int>{0, 1}) return 1;
    cout << "Two Sum passed" << endl;
}
CPP
/tmp/two-sum
```

The expected output is `Two Sum passed`. Sorting allows either order of the two valid indices.

## 🎯 What I'm Learning

- Data Structures and Algorithms (DSA)
- Problem-solving and logical thinking
- Algorithm optimization
- Time and Space Complexity Analysis
- Writing clean and efficient C++ code

## 💻 Language

- C++

## 📈 My LeetCode Profile

[**Mohammad Bharmal – LeetCode Profile**](https://leetcode.com/u/mohammad9889/)

## 🌱 Progress

I regularly add my solutions as I solve new problems and learn new concepts.

Not every solution is optimal on the first attempt. This repository reflects my learning process, improvements, and consistency over time.

---

**Learning by solving. Improving with every problem.**
