#include <iostream>
#include <vector>
using namespace std;

// 3. Functions, vectors and references
bool isEven(int n) { return n % 2 == 0; }

int sumAll(const vector<int>& nums) {
    int total = 0;
    for (int n : nums) total += n;
    return total;
}

void addOne(int x) { x++; }         // changes a copy
void addOneRef(int& x) { x++; }     // changes the original

void doubleAll(vector<int>& nums) {
    for (int& n : nums) n *= 2;
}

void addFive(vector<int>& scores) {
    for (int& s : scores) s += 5;
}

void vectorPractice() {
    vector<int> nums = {1, 2, 3, 4, 5, 6};
    int evenTotal = 0;
    for (int n : nums) {
        if (isEven(n)) evenTotal += n;
    }
    cout << evenTotal << '\n';      // 12
    cout << sumAll(nums) << '\n';   // 21

    int a = 5;
    addOne(a);
    cout << a << '\n';              // 5
    addOneRef(a);
    cout << a << '\n';              // 6

    doubleAll(nums);
    addFive(nums);
    for (int n : nums) cout << n << ' ';
    cout << '\n';
}

int main() {
    vectorPractice();
}
