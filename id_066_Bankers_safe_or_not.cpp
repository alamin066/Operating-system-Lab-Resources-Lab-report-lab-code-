#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;

    
    cout << "Enter the number of processes: ";
    cin >> n;
    cout << "Enter the number of resources: ";
    cin >> m;

    int alloc[n][m], max[n][m], avail[m];

    
    cout << "Enter the data for each process in the format:\n";
    cout << "Maximum values for resources followed by allocated values\n";
    for (int i = 0; i < n; i++) {
        cout << "Process " << i + 1 << ": " << endl;
        cout << "Maximum values: ";
        for (int j = 0; j < m; j++) {
            cin >> max[i][j];
        }
        cout << "Allocated values: ";
        for (int j = 0; j < m; j++) {
            cin >> alloc[i][j];
        }
    }

    
    cout << "Enter the total resources : ";
    int total[m];
    for (int i = 0; i < m; i++) {
        cin >> total[i];
    }

  
    for (int j = 0; j < m; j++) {
        avail[j] = total[j];
        for (int i = 0; i < n; i++) {
            avail[j] -= alloc[i][j];
        }
    }

    int f[n], ans[n], ind = 0;
    for (int k = 0; k < n; k++) {
        f[k] = 0;
    }
    int need[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            need[i][j] = max[i][j] - alloc[i][j];
        }
    }

    int y = 0;
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            if (f[i] == 0) {
                int flag = 0;
                for (int j = 0; j < m; j++) {
                    if (need[i][j] > avail[j]) {
                        flag = 1;
                        break;
                    }
                }

                if (flag == 0) {
                    ans[ind++] = i;
                    for (y = 0; y < m; y++) {
                        avail[y] += alloc[i][y];
                    }
                    f[i] = 1;
                }
            }
        }
    }

    int flag = 1;

    for (int i = 0; i < n; i++) {
        if (f[i] == 0) {
            flag = 0;
            cout << "The given sequence is not safe" << endl;
            break;
        }
    }

    if (flag == 1) {
        cout << "Following is the SAFE Sequence:" << endl;
        for (int i = 0; i < n - 1; i++) {
            cout << " P" << ans[i] << " ->";
        }
        cout << " P" << ans[n - 1] << endl;
    }

    return 0;
}
