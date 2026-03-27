#include <bits/stdc++.h>
using namespace std;

int getTwiceMedian(vector<int>& freq, int d) {
    int count = 0;

    if (d % 2 == 1) {
        int mid = d / 2 + 1;
        for (int i = 0; i <= 200; i++) {
            count += freq[i];
            if (count >= mid) {
                return 2 * i;
            }
        }
    } else {
        int mid1 = d / 2;
        int mid2 = d / 2 + 1;
        int m1 = -1, m2 = -1;

        for (int i = 0; i <= 200; i++) {
            count += freq[i];
            if (m1 == -1 && count >= mid1) m1 = i;
            if (count >= mid2) {
                m2 = i;
                break;
            }
        }
        return m1 + m2;
    }

    return 0;
}

int activityNotifications(vector<int>& expenditure, int d) {
    vector<int> freq(201, 0);

    for (int i = 0; i < d; i++) {
        freq[expenditure[i]]++;
    }

    int notifications = 0;
    int n = expenditure.size();

    for (int i = d; i < n; i++) {
        int twiceMedian = getTwiceMedian(freq, d);

        if (expenditure[i] >= twiceMedian) {
            notifications++;
        }

        freq[expenditure[i - d]]--;
        freq[expenditure[i]]++;
    }

    return notifications;
}

int main() {
    int n, d;
    cin >> n >> d;

    vector<int> expenditure(n);
    for (int i = 0; i < n; i++) {
        cin >> expenditure[i];
    }

    cout << activityNotifications(expenditure, d) << endl;
    return 0;
}