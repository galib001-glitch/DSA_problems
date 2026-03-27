#include <bits/stdc++.h>
using namespace std;

int countSwaps(vector<int> arr, const vector<int>& target) {
    int n = arr.size();
    unordered_map<int, int> pos;

    for (int i = 0; i < n; i++) {
        pos[arr[i]] = i;
    }

    int swaps = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] == target[i]) continue;

        swaps++;

        int need = target[i];
        int j = pos[need];

        // value currently at i
        int cur = arr[i];

        swap(arr[i], arr[j]);

        // update positions after swap
        pos[cur] = j;
        pos[need] = i;
    }

    return swaps;
}

int lilysHomework(vector<int> arr) {
    vector<int> asc = arr;
    sort(asc.begin(), asc.end());

    vector<int> desc = asc;
    reverse(desc.begin(), desc.end());

    return min(countSwaps(arr, asc), countSwaps(arr, desc));
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << lilysHomework(arr) << '\n';
    return 0;
}